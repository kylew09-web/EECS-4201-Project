`timescale 1ns/1ps

/*
 * Module: prefetch_unit 
 *
 * Description:
 * Instruction prefetch controller for the RISC-V pipeline.
 *
 * Responsibilities:
 * 1. Generate sequential instruction memory requests.
 * 2. Track outstanding memory requests.
 * 3. Prevent FIFO overflow.
 * 4. Discard stale responses after redirects.
 * 5. Control FIFO push, pop, and clear.
 * 6. Supply instructions and PCs to the pipeline.
 */

module prefetch_unit #(
    parameter int AWIDTH = 32, // Instruction Address Width (PC)
    parameter int DWIDTH = 32, // Instruction Width 
    parameter logic [AWIDTH-1:0] BASEADDR = 32'h0100_0000, // After Reset, Starting instruction address
    parameter int DEPTH = 4 // Max Slots in FIFO Buffer (4 as default) 
)(
    input  logic clk, rst,

    // DECLARATION SIGNALS \\ 
    
    // Requesting Memory
    output logic                imem_req_valid_o, // New instruction requested
    output logic [AWIDTH-1:0]   imem_req_addr_o, // PC associated with the instruction 
    output logic                imem_req_epoch_o, // Generation bit tag

    // Response from Memory
    input  logic                imem_resp_valid_i, // Memory returned an instruction 
    input  logic [AWIDTH-1:0]   imem_resp_addr_i, // PC associated with the instruction
    input  logic [DWIDTH-1:0]   imem_resp_data_i, // Actual data
    input  logic                imem_resp_epoch_i, // Generation bit tag

    // Pipeline interface
    output logic                insn_valid_o, // Available
    output logic [DWIDTH-1:0]   insn_o, // Head of FIFO buffer
    output logic [AWIDTH-1:0]   insn_pc_o, // PC associated with the instruction

    input  logic                insn_ready_i, // Pipeline ready to accept
    input  logic                redirect_i, // Pipeline need redirect
    input  logic [AWIDTH-1:0]   redirect_pc_i // New address after redirect to fetch
);
    
    // Internal registers and signals \\
    
    localparam int COUNT_WIDTH = $clog2(DEPTH + 1); // Bit representation of FIFO depth; +1 for empty and full FIFO

    // Prefetch PC
    logic [AWIDTH-1:0] prefetch_pc; // Points to the next instruction address 

    // In flight Counter
    logic [COUNT_WIDTH-1:0] in_flight; // Counter to track how many instructions returned 

    // Epoch Bit
    logic epoch; // Distinguish instructions belonging to different execution path

    // Drainage
    logic draining; // 1. No new instructions requested, 2. Returned instruction discarded as they arrive, 3. IFC decrease incrementally, 4. Prefetchinfg resumes after counter hits 0 

    // Memory request control
    logic send_req; // Makes Decision gathering all information from other components

    // FIFO signals
    logic fifo_empty; 
    logic fifo_full;
    logic [COUNT_WIDTH-1:0] fifo_count; // Number of instructions in FIFO buffer

    logic fifo_push; // Insert an instruction
    logic fifo_pop; // Remove oldest instruction 
    logic fifo_clear; // Clear everything in buffer

    logic [DWIDTH-1:0] fifo_head_insn; // Oldest instruction
    logic [AWIDTH-1:0] fifo_head_pc; // PC oldest instruction 

    int unsigned reserved_slots; // IFC slots (occupied + outstanding) 

    // Memory request generation \\
    always_comb begin                      // Reserved Slot = FIFO buffer count + In flight Count 
        reserved_slots = int'(fifo_count)
                       + int'(in_flight);
    end

    // Four Conditions to sending a request 
    assign send_req = !rst &&                   // Do not fetch during reset
                      !redirect_i &&            // Do not request instruction from invalid path 
                      !draining &&              // Wait for old request to discard
        (reserved_slots < DEPTH);               // Ensure enough slots are available           

    // Request to memory 
    assign imem_req_valid_o = send_req; // Requesting instruction 
    assign imem_req_addr_o  = prefetch_pc; // Address of instruction 
    assign imem_req_epoch_o = epoch; // Execution generation the request belongs to 

    // Prefetch PC and epoch control \\ 
    always_ff @(posedge clk) begin
        if (rst) begin                             
            prefetch_pc <= BASEADDR;      // Reset
            epoch       <= 1'b0;          // prefetch PC returns to starting address epoch bit toggled to 0 
        end
        else if (redirect_i) begin
            prefetch_pc <= redirect_pc_i; // Jump or Branch redirect 
            epoch <= ~epoch;              // Epoch bit toggles 
        end
        else if (send_req) begin
            prefetch_pc <= prefetch_pc + AWIDTH'(4); // Normal function: instructions are four byte long, request advances prefetch by four bytes 
        end
    end
    
    // In-flight request counter \\

    // A request increments the counter.
    // A response decrements it, even if stale.
    // Simultaneous request and response:
    // no net change.
    //
    // Redirect does not reset the counter
    // because old requests still return.

    always_ff @(posedge clk) begin
        if (rst) begin
            in_flight <= '0;
        end
        else begin
            case ({send_req, imem_resp_valid_i})
                
                2'b10: begin
                    in_flight <= in_flight + 1'b1;
                end
                
                2'b01: begin
                    in_flight <= in_flight - 1'b1;
                end

                default: begin
                    in_flight <= in_flight;
                end

            endcase
        end
    end

    
    // -----------------------------------------
    // Redirect draining control
    // -----------------------------------------

    // After a redirect, wait until all requests
    // from previous execution paths have returned.
    //
    // The in-flight counter continues tracking
    // responses during draining.

    always_ff @(posedge clk) begin
        if (rst) begin
            draining <= 1'b0;
        end
        else if (redirect_i) begin
            // Account for a response arriving on
            // the same cycle as the redirect.
            draining <= (in_flight >
                         (imem_resp_valid_i ? 1 : 0));
        end
        else if (draining &&
                 imem_resp_valid_i &&
                 in_flight == 1) begin

            // The final old response has returned.
            draining <= 1'b0;
        end
    end


    // -----------------------------------------
    // FIFO control
    // -----------------------------------------

    // Push only responses from current epoch.
    // Old-path instructions are discarded.
    
    // Only accept responses when not draining.
    // This prevents epoch wraparound from
    // accepting instructions from an old path.

    assign fifo_push = imem_resp_valid_i &&
                       (imem_resp_epoch_i == epoch) &&
                       !draining &&
                       !redirect_i &&
                       !rst;


    // Instruction is valid when FIFO is not empty.
    assign insn_valid_o = !fifo_empty &&
                          !redirect_i &&
                          !rst;

    // Pop only when pipeline accepts instruction.
    assign fifo_pop = insn_valid_o &&
                      insn_ready_i &&
                      !redirect_i;

    // Redirect flushes all buffered instructions.
    assign fifo_clear = redirect_i;

    // Supply oldest buffered instruction to CPU.
    assign insn_o    = fifo_head_insn;
    assign insn_pc_o = fifo_head_pc;

    // -----------------------------------------
    // Prefetch FIFO instantiation
    // -----------------------------------------

    prefetch_fifo #(
        .AWIDTH(AWIDTH),
        .DWIDTH(DWIDTH),
        .DEPTH(DEPTH)
    ) fifo_inst (
        .clk(clk),
        .rst(rst),

        // FIFO write interface
        .push_i(fifo_push),
        .push_insn_i(imem_resp_data_i),
        .push_pc_i(imem_resp_addr_i),

        // FIFO read and clear interface
        .pop_i(fifo_pop),
        .clear_i(fifo_clear),

        // FIFO status
        .empty_o(fifo_empty),
        .full_o(fifo_full),
        .count_o(fifo_count),

        // FIFO output
        .head_insn_o(fifo_head_insn),
        .head_pc_o(fifo_head_pc)
    );

endmodule : prefetch_unit

