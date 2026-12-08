
`timescale 1ns/1ps

module tb_fifo_memory;

    localparam logic [31:0] BASE = 32'h01000000;

    logic clk = 0;
    logic rst = 1;

    always #5 clk = ~clk;

    // Memory request signals
    logic req_valid = 0;
    logic [31:0] req_addr = 0;

    // Memory response signals
    logic resp_valid;
    logic [31:0] resp_addr;
    logic [31:0] resp_data;
    logic resp_epoch;

    // Memory write signals
    logic [31:0] waddr = 0;
    logic [31:0] wdata = 0;
    logic wren = 0;

    // FIFO signals
    logic pop = 0;
    logic empty;
    logic full;
    logic [2:0] count;
    logic [31:0] head_insn;
    logic [31:0] head_pc;

    // Kyle's memory
    main_memory #(
        .LATENCY(3),
        .BASE_ADDR(BASE)
    ) mem (
        .clk(clk),
        .rst(rst),
        .imem_req_valid_i(req_valid),
        .imem_req_addr_i(req_addr),
        .imem_req_epoch_i(1'b0),
        .imem_resp_valid_o(resp_valid),
        .imem_resp_addr_o(resp_addr),
        .imem_resp_data_o(resp_data),
        .imem_resp_epoch_o(resp_epoch),
        .addr_i(waddr),
        .data_i(wdata),
        .bytelane_i(4'b1111),
        .memren_i(1'b0),
        .memwren_i(wren),
        .data_o()
    );

    // Your FIFO
    prefetch_fifo #(
        .DEPTH(4)
    ) fifo (
        .clk(clk),
        .rst(rst),
        .push_i(resp_valid),
        .push_insn_i(resp_data),
        .push_pc_i(resp_addr),
        .pop_i(pop),
        .clear_i(1'b0),
        .empty_o(empty),
        .full_o(full),
        .count_o(count),
        .head_insn_o(head_insn),
        .head_pc_o(head_pc)
    );

    initial begin

        @(negedge clk);
        rst = 0;

        // Store four instructions in memory
        for (int i = 0; i < 4; i++) begin
            wren = 1;
            waddr = 4 * i;
            wdata = 32'hA0000000 + i;

            @(negedge clk);
        end

        wren = 0;

        // Request four instructions
        for (int i = 0; i < 4; i++) begin
            req_valid = 1;
            req_addr = BASE + 4 * i;

            @(negedge clk);
        end

        req_valid = 0;

        // Wait for memory responses
        repeat (5) @(negedge clk);

        // FIFO should contain four instructions
        if (count !== 4) begin
            $fatal(1, "FIFO count is wrong");
        end

        $display("PASS: Memory filled FIFO");

        // Read instructions from FIFO
        for (int i = 0; i < 4; i++) begin

            if (head_insn !== (32'hA0000000 + i)) begin
                $fatal(1, "Wrong instruction");
            end

            if (head_pc !== (BASE + 4 * i)) begin
                $fatal(1, "Wrong PC");
            end

            pop = 1;

            @(posedge clk);
            #1;
            @(negedge clk);
        end

        pop = 0;

        if (empty !== 1'b1) begin
            $fatal(1, "FIFO should be empty");
        end

        $display("PASS: Instructions received in order");
        $display("PASS: FIFO and memory basic integration test");

        $finish;

    end

endmodule
