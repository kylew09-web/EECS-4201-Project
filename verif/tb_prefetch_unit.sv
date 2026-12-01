`timescale 1ns/1ps

module tb_prefetch_unit #(
    parameter int LATENCY = 4,
    parameter bit PF_DRAIN = 1'b1 // edit
);

    localparam int AWIDTH = 32;
    localparam int DWIDTH = 32;
    localparam int DEPTH = 4;
    localparam int WAIT_CYCLES = 2 * (LATENCY + DEPTH + 2);

    localparam logic [31:0] BASEADDR = 32'h0100_0000;

    logic clk = 0;
    always #5 clk = ~clk;

    logic rst;
    logic insn_ready;
    logic redirect;
    logic [AWIDTH-1:0] redirect_pc;

    logic req_valid;
    logic [AWIDTH-1:0] req_addr;
    logic req_epoch;

    logic resp_valid;
    logic [AWIDTH-1:0] resp_addr;
    logic [DWIDTH-1:0] resp_data;
    logic resp_epoch;

    logic insn_valid;
    logic [DWIDTH-1:0] insn;
    logic [AWIDTH-1:0] insn_pc;

    // Device under test
    prefetch_unit #(
        .AWIDTH(AWIDTH),
        .DWIDTH(DWIDTH),
        .BASEADDR(BASEADDR),
        .DEPTH(DEPTH),
        .PF_DRAIN(PF_DRAIN)
    ) dut (
        .clk(clk),
        .rst(rst),

        .imem_req_valid_o(req_valid),
        .imem_req_addr_o(req_addr),
        .imem_req_epoch_o(req_epoch),

        .imem_resp_valid_i(resp_valid),
        .imem_resp_addr_i(resp_addr),
        .imem_resp_data_i(resp_data),
        .imem_resp_epoch_i(resp_epoch),

        .insn_valid_o(insn_valid),
        .insn_o(insn),
        .insn_pc_o(insn_pc),

        .insn_ready_i(insn_ready),
        .redirect_i(redirect),
        .redirect_pc_i(redirect_pc)
    );

    
    
// Mock memory: configurable response delay
generate
    if (LATENCY == 0) begin : gen_zero_latency

        // Immediate memory response
        assign resp_valid = req_valid;
        assign resp_addr  = req_addr;
        assign resp_data  = req_addr ^ 32'h12345678;
        assign resp_epoch = req_epoch;

    end
    else begin : gen_delayed_memory

        logic [LATENCY-1:0] valid_pipe;
        logic [AWIDTH-1:0] addr_pipe [0:LATENCY-1];
        logic epoch_pipe [0:LATENCY-1];

        always_ff @(posedge clk) begin
            if (rst) begin
                valid_pipe <= '0;
                for (int i = 0; i < LATENCY; i++) begin
                    addr_pipe[i] <= '0;
                    epoch_pipe[i] <= '0;
                end
            end
            else begin
                valid_pipe[0] <= req_valid;
                addr_pipe[0]  <= req_addr;
                epoch_pipe[0] <= req_epoch;

                for (int i = 1; i < LATENCY; i++) begin
                    valid_pipe[i] <= valid_pipe[i-1];
                    addr_pipe[i]  <= addr_pipe[i-1];
                    epoch_pipe[i] <= epoch_pipe[i-1];
                end
            end
        end

        assign resp_valid = valid_pipe[LATENCY-1];
        assign resp_addr  = addr_pipe[LATENCY-1];
        assign resp_data  = resp_addr ^ 32'h12345678;
        assign resp_epoch = epoch_pipe[LATENCY-1];

    end
endgenerate

    
generate
    if (LATENCY == 0) begin : gen_zero_check
        always @(negedge clk) begin
            if (!rst && !redirect && req_valid) begin
                assert (resp_valid &&
                        resp_addr === req_addr &&
                        resp_epoch === req_epoch &&
                        resp_data === (req_addr ^ 32'h12345678))
                    else $fatal(1,
                        "TEST 9 FAILED: Zero-cycle response mismatch");
            end
        end
    end
endgenerate

    
 // TEST 8: Verify redirect draining protection

 // TEST 8: Verify stale-response protection
always @(posedge clk) begin
    if (!rst && test8_active) begin

        // Never accept an old-path response into the FIFO.
        if (resp_valid &&
            resp_addr < 32'h0100_0400 &&
            dut.fifo_push)
            $fatal(1,
                "TEST 8 FAILED: Old-path response entered FIFO");

        // Draining must prevent FIFO writes.
        if (dut.draining && dut.fifo_push)
            $fatal(1,
                "TEST 8 FAILED: FIFO push during draining");

        // Draining must prevent new memory requests.
        if (dut.draining && req_valid)
            $fatal(1,
                "TEST 8 FAILED: Request issued during draining");

    end
end



    // Check FIFO capacity reservation
    always @(negedge clk) begin
        if (!rst) begin
            assert (int'(dut.fifo_count) +
                    int'(dut.in_flight) <= DEPTH)
                else $fatal(1, "FIFO capacity exceeded");
        end
    end

    
    // -----------------------------------------
    // TEST 7: Stale response rejection
    // -----------------------------------------

    int stale_response_count = 0;

    always @(posedge clk) begin
        if (rst) begin
            stale_response_count <= 0;
        end
        else if (!redirect &&
                 resp_valid &&
                 resp_epoch != dut.epoch) begin

            // An old response must never enter the FIFO
            assert (!dut.fifo_push)
                else $fatal(1,
                    "TEST 7 FAILED: Stale response entered FIFO");

            stale_response_count <= stale_response_count + 1;

            $display("Stale response rejected: PC=%h",
                     resp_addr);
        end
    end

    
    // -----------------------------------------
    // TEST 8: Epoch wraparound monitor
    // -----------------------------------------

    logic test8_active = 0;
    int test8_old_responses = 0;

    int test8_overlap_requests = 0;

    always @(posedge clk) begin
        if (rst) begin
            test8_overlap_requests <= 0;
        end
        else if (test8_active &&
                !redirect &&
                req_valid &&
                dut.stale_pending != 0) begin

            test8_overlap_requests <=
                test8_overlap_requests + 1;

            $display(
                "TEST 8: New request issued while stale requests remain. PC=%h",
                req_addr
            );
        end
    end

    always @(posedge clk) begin
        if (test8_active && !rst && !redirect &&
            resp_valid &&
            resp_addr >= BASEADDR &&
            resp_addr < BASEADDR + 32'd8) begin

            test8_old_responses <= test8_old_responses + 1;

            $display(
                "TEST 8: Old response PC=%h, response epoch=%b, current epoch=%b",
                resp_addr, resp_epoch, dut.epoch
            );

            // Old-path responses must never enter FIFO.
            if (dut.fifo_push) begin
                $fatal(1,
                    "TEST 8 FAILED: Epoch wraparound accepted old PC=%h",
                    resp_addr);
            end
        end
    end

    // -----------------------------------------
    // Sequential instruction scoreboard
    // -----------------------------------------

    logic [AWIDTH-1:0] expected_pc;
    logic [DWIDTH-1:0] expected_insn;
    int instruction_count;

    initial begin
        expected_pc = BASEADDR;
        instruction_count = 0;
    end


    // Check instructions when the pipeline consumes them.
    always @(posedge clk) begin

        if (rst) begin
            expected_pc = BASEADDR;
            instruction_count = 0;
        end
        else if (redirect) begin
            // Branch taken: expect instructions from new PC
            expected_pc = redirect_pc;
        end
        else if (insn_valid && insn_ready) begin

            expected_insn = expected_pc ^ 32'h12345678;

            if (insn_pc !== expected_pc) begin
                $fatal(1,
                    "PC mismatch: expected %h, got %h",
                    expected_pc, insn_pc);
            end

            if (insn !== expected_insn) begin
                $fatal(1,
                    "Instruction mismatch at PC %h",
                    expected_pc);
            end

            expected_pc = expected_pc + 32'd4;
            instruction_count++;
        end
    end


    initial begin
        rst = 1;
        insn_ready = 0;
        redirect = 0;
        redirect_pc = 0;

        repeat (3) @(negedge clk);
        rst = 0;

        // Test 1: Sequential prefetch
        $display("TEST 1: Sequential fetching");
        repeat (WAIT_CYCLES) @(negedge clk);

        // Test 2: Pipeline stall
        $display("TEST 2: Pipeline stall");
        insn_ready = 0;
        repeat (WAIT_CYCLES) @(negedge clk);

        $display("DEBUG: insn_valid=%b", insn_valid);
        $display("DEBUG: fifo_count=%0d", dut.fifo_count);
        $display("DEBUG: in_flight=%0d", dut.in_flight);
        $display("DEBUG: req_valid=%b", req_valid);
        $display("DEBUG: resp_valid=%b", resp_valid);

        if (!insn_valid)
            $fatal(1, "Expected buffered instruction during stall");

        // Test 3: Resume pipeline
        $display("TEST 3: Resume pipeline");
        insn_ready = 1;
        repeat (WAIT_CYCLES) @(negedge clk);

        // Test 4: Redirect
        $display("TEST 4: Branch redirect");
        redirect = 1;
        redirect_pc = 32'h0100_0100;
        @(negedge clk);
        redirect = 0;

        repeat (WAIT_CYCLES) @(negedge clk);

        // -----------------------------------------
        // TEST 5: Pipeline stall preservation
        // -----------------------------------------

        $display("TEST 5: Pipeline stall preservation");

        // Stop the pipeline from consuming instructions
        insn_ready = 0;

        // Allow outstanding requests to fill the FIFO
        repeat (WAIT_CYCLES) @(negedge clk);

        // Ensure the FIFO has an instruction available
        if (!insn_valid)
            $fatal(1, "STALL TEST FAILED: FIFO is empty");

        // Save the instruction and PC at the FIFO head
        begin
            logic [AWIDTH-1:0] saved_pc;
            logic [DWIDTH-1:0] saved_insn;

            saved_pc = insn_pc;
            saved_insn = insn;

            // Hold the pipeline stalled for 10 cycles
            repeat (10) begin
                @(negedge clk);

                if (!insn_valid)
                    $fatal(1,
                        "STALL TEST FAILED: Instruction disappeared");

                if (insn_pc !== saved_pc)
                    $fatal(1,
                        "STALL TEST FAILED: PC changed during stall");

                if (insn !== saved_insn)
                    $fatal(1,
                        "STALL TEST FAILED: Instruction changed during stall");
            end
        end

        $display("TEST 5 PASSED: FIFO head remained stable");

        // Resume the pipeline
        insn_ready = 1;

        repeat (WAIT_CYCLES) @(negedge clk);

        
        // -----------------------------------------
        // TEST 6: Redirect with outstanding requests
        // -----------------------------------------

        $display("TEST 6: Redirect with outstanding requests");

        // Reset to start from a known state.
        @(negedge clk);
        rst = 1;
        insn_ready = 0;
        redirect = 0;

        repeat (3) @(negedge clk);
        rst = 0;

        // Allow requests to enter the memory pipeline,
        // but redirect before their responses return.
        @(negedge clk);
        @(negedge clk);

        if (LATENCY > 0 && dut.in_flight == 0)
            $fatal(1, "TEST 6 FAILED: No requests in flight");

        $display("Outstanding requests: %0d", dut.in_flight);

        // Redirect to a new instruction address.
        redirect_pc = 32'h0100_0200;
        redirect = 1;

        @(negedge clk);

        // The redirect must clear the FIFO.
        if (dut.fifo_count != 0)
            $fatal(1, "TEST 6 FAILED: FIFO not cleared");

        redirect = 0;

        // Wait for old memory responses to return.
        // The controller must discard them.
        repeat (WAIT_CYCLES) @(negedge clk);

        // Resume instruction consumption.
        insn_ready = 1;

        repeat (WAIT_CYCLES) @(negedge clk);

        $display("TEST 6 PASSED: Redirect completed");

        
        // Confirm that at least one stale response
        // was observed and rejected.

      
if (stale_response_count == 0) begin
    if (LATENCY == 0) begin
        $display(
            "TEST 7 SKIPPED: No stale responses possible at LATENCY=0"
        );
    end
    else begin
        $display(
            "TEST 7 INFO: No stale responses observed at LATENCY=%0d",
            LATENCY
        );
    end
end
else begin
    $display(
        "TEST 7 PASSED: %0d stale responses rejected",
        stale_response_count
    );
end


        
        // -----------------------------------------
        // TEST 8: Rapid redirects / epoch wraparound
        // -----------------------------------------

        $display("TEST 8: Rapid redirects");

        // Reset controller and mock memory.
        @(negedge clk);
        rst = 1;
        insn_ready = 0;
        redirect = 0;
        test8_active = 0;

        repeat (3) @(negedge clk);
        rst = 0;

        // Issue two requests with epoch 0.
        repeat (2) @(negedge clk);

        
if (LATENCY == 0) begin
    if (dut.in_flight != 0)
        $fatal(1,
            "TEST 8 FAILED: Unexpected outstanding request");
end
else if (LATENCY == 1) begin
    if (dut.in_flight < 1)
        $fatal(1,
            "TEST 8 FAILED: Expected one outstanding request");
end
else begin
    if (dut.in_flight < 2)
        $fatal(1,
            "TEST 8 FAILED: Expected two outstanding requests");
end

        $display("Initial epoch: %b", dut.epoch);

        // First redirect: epoch 0 -> 1.
        redirect_pc = 32'h0100_0300;
        redirect = 1;

        @(negedge clk);

        if (dut.epoch !== 1'b1)
            $fatal(1, "TEST 8 FAILED: First epoch toggle");

        // Second redirect: epoch 1 -> 0.
        redirect_pc = 32'h0100_0400;

        @(negedge clk);

        if (dut.epoch !== 1'b0)
            $fatal(1, "TEST 8 FAILED: Second epoch toggle");

        // Stop redirecting and monitor old responses.
        redirect = 0;
        test8_active = 1;

        // Old memory requests should return now.
        repeat (WAIT_CYCLES) @(negedge clk);

        if (test8_old_responses == 0) begin
    if (LATENCY <= 2) begin
        $display(
            "TEST 8 INFO: No stale responses observed at LATENCY=%0d",
            LATENCY
        );
    end
    else begin
        $fatal(1,
            "TEST 8 FAILED: No old responses observed");
    end
end
else begin
    $display(
        "TEST 8: %0d stale responses observed",
        test8_old_responses
    );
end

    $display("TEST 8: Overlapping requests = %0d",
            test8_overlap_requests);

    if (PF_DRAIN && test8_overlap_requests != 0)
        $fatal(1,
            "TEST 8 FAILED: Requests issued during draining");

    if (!PF_DRAIN && LATENCY >= 4 &&
        test8_overlap_requests == 0)
        $fatal(1,
            "TEST 8 FAILED: No overlap with draining disabled");

    $display("TEST 8 PASSED: Draining policy verified");



test8_active = 0;

      
        // -----------------------------------------
        // Verify fetching resumes after draining
        // -----------------------------------------

        // The second redirect targeted this PC.
        if (expected_pc !== 32'h0100_0400)
            $fatal(1,
                "TEST 8 FAILED: Expected PC not updated");

        // Resume pipeline.
        insn_ready = 1;

        // Allow the pipeline to consume instructions.
        repeat (WAIT_CYCLES) @(negedge clk);

        // Confirm that instructions were consumed.
        if (instruction_count == 0)
            $fatal(1,
                "TEST 8 FAILED: No instructions consumed");

        // Verify sequential execution progressed.
        if (expected_pc <= 32'h0100_0400)
            $fatal(1,
                "TEST 8 FAILED: Fetch did not resume");

        $display(
            "TEST 8 PASSED: Fetch resumed, next expected PC=%h",
            expected_pc
        );

        $display("Instructions verified: %0d", instruction_count);

if (instruction_count < 5)
    $fatal(1, "Too few instructions verified");

    // TEST 10: Redirect with intermediate-path requests
if (LATENCY >= 6) begin : test10
    int intermediate_responses;

    $display("TEST 10: Intermediate-path invalidation");

    intermediate_responses = 0;

    // Reset controller and memory.
    @(negedge clk);
    rst = 1;
    insn_ready = 0;
    redirect = 0;

    repeat (3) @(negedge clk);
    rst = 0;

    // Issue initial-path requests.
    repeat (2) @(negedge clk);

    // First redirect.
    redirect = 1;
    redirect_pc = 32'h0100_0500;

    @(negedge clk);
    redirect = 0;

    // Allow an intermediate-path request.
    #1;

    if (!PF_DRAIN &&
        (!req_valid || req_addr != 32'h0100_0500))
        $fatal(1, "TEST 10 FAILED: Expected intermediate request");

    if (PF_DRAIN && req_valid)
        $fatal(1, "TEST 10 FAILED: Request during draining");

    @(negedge clk);

    // Second redirect invalidates intermediate path.
    redirect = 1;
    redirect_pc = 32'h0100_0600;

    @(negedge clk);
    redirect = 0;
    insn_ready = 1;

    repeat (WAIT_CYCLES) begin
        @(posedge clk);

        if (resp_valid &&
            resp_addr == 32'h0100_0500) begin

            intermediate_responses++;

            if (dut.fifo_push)
                $fatal(1,
                    "TEST 10 FAILED: Intermediate response accepted");
        end
    end

    @(negedge clk);

    if (!PF_DRAIN && intermediate_responses == 0)
        $fatal(1, "TEST 10 FAILED: No intermediate response");

    if (PF_DRAIN && intermediate_responses != 0)
        $fatal(1, "TEST 10 FAILED: Unexpected intermediate response");

    if (instruction_count == 0)
        $fatal(1, "TEST 10 FAILED: Fetch did not resume");

    $display("TEST 10 PASSED: Intermediate responses = %0d",
             intermediate_responses);
end

$display("ALL BASIC TESTS PASSED");
$finish;
    end

endmodule
