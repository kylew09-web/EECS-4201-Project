`include "constants.svh"

`timescale 1ns/1ps

`ifndef TIMEOUT
  `define TIMEOUT 32'd10000
`endif

`ifndef RESET_CYCLES
  `define RESET_CYCLES 2
`endif


module top_tb;

   logic clk = 0;
   logic rst = 1;
   always #1 clk = ~clk;

   localparam int DWIDTH = 32;
   localparam int AWIDTH = 32;

   rv_core #(
      .AWIDTH(AWIDTH),
      .DWIDTH(DWIDTH)
   ) hut (
      .clk(clk),
      .busy(),
      .reset(rst)
   );


   reg is_program = 0;

   logic [DWIDTH-1:0] first_test_register, second_test_register;


   // Check the correct register for each test type.
   // Official RISC-V tests use x3.
   // Our custom tests use x1 or x15.

   `ifdef OFFICIAL_TEST

      assign first_test_register = hut.register_file1.x[3];
      assign second_test_register = hut.register_file1.x[3];

   `else

      assign first_test_register = hut.register_file1.x[1];
      assign second_test_register = hut.register_file1.x[15];

   `endif


   // Latency counters to delay checks until instructions reach Writeback
   int ecall_delay_cnt    = 0;
   int program_delay_cnt  = 0;
   localparam int PIPELINE_CYCLES = 5; // Adjust based on your pipeline depth

   always_ff @(negedge clk) begin
      // --- ECALL TRIGGER & DELAY ---

      // -----------------------------------------
      // Check if ECALL reached the writeback stage
      // -----------------------------------------

      // ECALL means the benchmark program has finished.
      // We check writeback instead of fetch because
      // the instruction has reached the end of the pipeline.

      if (!rst && hut.w_pc != 0 &&
          hut.w_insn == 32'h00000073) begin

         $display("========== Simulation Completed! ==========");

         // Register x1 should contain 1 if the test passed.
         if (first_test_register == 1) begin
            $display("Test Passed");
            print_metrics();
         end
         else begin
            $display("Test Failed");
            $display("Register x1 = %0d", first_test_register);
         end

         $display("========== Terminating Simulation due to ECALL ==========");
         $finish;

      end


      // --- RET PROGRAM TRIGGER & DELAY ---
      if (hut.f_insn == 32'h00008067) is_program <= 1;

      if (is_program && (hut.register_file1.x[2] == 32'h01000000 + `MEM_DEPTH) && program_delay_cnt == 0) begin
         program_delay_cnt <= PIPELINE_CYCLES;
      end else if (program_delay_cnt > 1) begin
         program_delay_cnt <= program_delay_cnt - 1;
      end else if (program_delay_cnt == 1) begin
         program_delay_cnt <= 0;
         $display("========== Simulation Completed! ==========");
         if (second_test_register == 1) begin
            $display("Test Passed");
            print_metrics(); // Call the function to print metrics
         end else begin
            $display("Test Failed");
         end
         $display("========== Terminating Simulation due to program completion ==========");
         $finish;
      end
   end

   // Borrowed from clockgen.sv
   integer counter = 0;
   always_ff @(posedge clk) begin
      counter <= counter + 1;
      if (counter < `RESET_CYCLES) begin
         rst <= 1;
      end else begin
         rst <= 0;
      end
      if (counter >= `TIMEOUT) begin
         $display("========== Simulation TIMEOUT!!! ==========");
         $finish;
      end
   end

   int total_cycles = 0;
   int insn_exe = 0;
   int stalls = 0;
   int squashes = 0;
   real cpi = 0.0;

    // -----------------------------------------
    // Stage 4: Prefetch performance counters
    // -----------------------------------------

    /*
     * These counters help us measure how well
     * our instruction prefetcher is performing.
     *
     * We use them to compare different FIFO
     * depths and memory latencies in our report.
     */

    // Counts cycles when the processor is ready
    // but the prefetch FIFO has no instruction.
    int fetch_empty_cycles = 0;

    // Counts instruction requests sent to memory.
    int imem_requests = 0;

    // Counts instruction responses received from memory.
    int imem_responses = 0;

    // Counts responses rejected by the prefetch controller,
    // such as instructions from an old branch path.
    int dropped_responses = 0;

    // Counts cycles spent draining old memory requests.
    int drain_cycles = 0;

    // Adds the FIFO occupancy measured each cycle.
    // Used later to calculate average occupancy.
    longint fifo_occupancy_sum = 0;

    // Number of times we measured FIFO occupancy.
    int fifo_occupancy_samples = 0;

    // Highest number of instructions stored
    // in the FIFO during the simulation.
    int fifo_max_occupancy = 0;

    // Average number of instructions in the FIFO.
    real fifo_average_occupancy = 0.0;


   `ifdef HAS_STALL_SIGNAL
      `define GET_STALL (hut.stall)
   `else
      `define GET_STALL (0)
   `endif
   `ifdef HAS_FLUSH_SIGNAL
      `define GET_FLUSH (hut.flush)
   `else
      `define GET_FLUSH (0)
   `endif

initial begin
      $dumpfile("top_tb.vcd");
      $dumpvars(0, top_tb);
      $system("date");
      wait (!rst);
      forever begin
         @(posedge clk);

         total_cycles++;
         if (hut.flush) begin
            squashes++;
         end
         else if (hut.stall) begin
            stalls++;
         end
         if (hut.wb_wb1.pc_i != '0) begin
            insn_exe++;
         end

         // -----------------------------------------
         // Stage 4: Prefetch performance measurements
         // -----------------------------------------

         // Count cycles when the processor is ready
         // but there is no instruction available.
         if (hut.fetch_ready && !hut.f_valid && !hut.jump_branch) begin
            fetch_empty_cycles++;
         end

         // Count every instruction request sent to memory.
         if (hut.imem_req_valid) begin
            imem_requests++;
         end

         // Count every response returned by memory.
         if (hut.imem_resp_valid) begin
            imem_responses++;

            // Count responses that cannot enter the FIFO.
            // This includes old branch instructions
            // and responses rejected when the FIFO is full.
            if (!hut.fetch1.pf.fifo_push) begin
               dropped_responses++;
            end
            else if (hut.fetch1.pf.fifo_full &&
                     !hut.fetch1.pf.fifo_pop) begin
               dropped_responses++;
            end
         end

         // Count how many cycles we spend waiting
         // for old memory responses after a branch.
         if (hut.fetch1.pf.draining) begin
            drain_cycles++;
         end

         // Add the current number of FIFO instructions.
         // We will use this to calculate average occupancy.
         fifo_occupancy_sum += longint'(hut.fetch1.pf.fifo_count);

         // Count how many times we checked FIFO occupancy.
         fifo_occupancy_samples++;

         // Keep track of the highest FIFO occupancy.
         if (int'(hut.fetch1.pf.fifo_count) > fifo_max_occupancy) begin
            fifo_max_occupancy = int'(hut.fetch1.pf.fifo_count);
         end
      end
   end


   // -----------------------------------------
   // Print the simulation performance results
   // -----------------------------------------

   function automatic void print_metrics();

      // Calculate the cycles per instruction.
      // Make sure we executed at least one instruction.
      if (insn_exe > 0) begin
         cpi = real'(total_cycles) / real'(insn_exe);
      end
      else begin
         cpi = 0.0;
      end

      // Calculate the average number of instructions
      // stored in the FIFO during the simulation.
      if (fifo_occupancy_samples > 0) begin
         fifo_average_occupancy =
            real'(fifo_occupancy_sum) / real'(fifo_occupancy_samples);
      end
      else begin
         fifo_average_occupancy = 0.0;
      end

      // Print the original processor measurements.
      $display("\n===========================================");
      $display("       PIPELINE PERFORMANCE METRICS       ");
      $display("===========================================");
      $display("Total Cycles : %0d", total_cycles);
      $display("Stalls       : %0d", stalls);
      $display("Squashes     : %0d", squashes);
      $display("Final CPI    : %0.2f", cpi);

      // Print the new prefetch measurements.
      $display("===========================================");
      $display("         PREFETCH PERFORMANCE             ");
      $display("===========================================");
      $display("Fetch Empty Cycles : %0d", fetch_empty_cycles);
      $display("Memory Requests    : %0d", imem_requests);
      $display("Memory Responses   : %0d", imem_responses);
      $display("Dropped Responses  : %0d", dropped_responses);
      $display("Draining Cycles    : %0d", drain_cycles);
      $display("Average FIFO Count : %0.2f", fifo_average_occupancy);
      $display("Maximum FIFO Count : %0d", fifo_max_occupancy);
      $display("===========================================\n");

   endfunction


endmodule: top_tb

