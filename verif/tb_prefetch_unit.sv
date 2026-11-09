`timescale 1ns/1ps

module tb_prefetch_unit;

    localparam int AWIDTH = 32;
    localparam int DWIDTH = 32;
    localparam int DEPTH = 4;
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
        .DEPTH(DEPTH)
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

    // Mock memory: one-cycle response delay
    always_ff @(posedge clk) begin
        if (rst) begin
            resp_valid <= 0;
            resp_addr  <= 0;
            resp_data  <= 0;
            resp_epoch <= 0;
        end
        else begin
            resp_valid <= req_valid;
            resp_addr  <= req_addr;
            resp_data  <= req_addr ^ 32'h12345678;
            resp_epoch <= req_epoch;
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

    initial begin
        rst = 1;
        insn_ready = 0;
        redirect = 0;
        redirect_pc = 0;

        repeat (3) @(negedge clk);
        rst = 0;

        // Test 1: Sequential prefetch
        $display("TEST 1: Sequential fetching");
        repeat (12) @(negedge clk);

        // Test 2: Pipeline stall
        $display("TEST 2: Pipeline stall");
        insn_ready = 0;
        repeat (8) @(negedge clk);

        if (!insn_valid)
            $fatal(1, "Expected buffered instruction during stall");

        // Test 3: Resume pipeline
        $display("TEST 3: Resume pipeline");
        insn_ready = 1;
        repeat (8) @(negedge clk);

        // Test 4: Redirect
        $display("TEST 4: Branch redirect");
        redirect = 1;
        redirect_pc = 32'h0100_0100;
        @(negedge clk);
        redirect = 0;

        repeat (12) @(negedge clk);

        $display("ALL BASIC TESTS COMPLETED");
        $finish;
    end

endmodule
