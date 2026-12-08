
`timescale 1ns/1ps

/*
 * Prefetch FIFO Testbench
 *
 * This file tests the prefetch FIFO by adding and removing
 * instructions and checking if the outputs are correct.
 *
 * The main parts of this file are:
 *
 * 1. Setup:
 *    Defines the inputs and outputs used for testing.
 *
 * 2. FIFO Connection:
 *    Connects the FIFO module to the testbench.
 *
 * 3. Test Tasks:
 *    run_cycle sends inputs for one clock cycle.
 *    check_count checks the count and full/empty signals.
 *    check_head checks the instruction and PC at the front.
 *
 * 4. Tests:
 *    Checks reset, push, pop, full, empty, clear,
 *    simultaneous push/pop, and pointer wraparound.
 *
 * If a test fails, the simulation stops with an error.
 * If all tests pass, a success message is displayed.
 */

module tb_prefetch_fifo;

    // FIFO depth
    parameter int DEPTH = 4;

    // Input signals
    logic clk = 0;
    logic rst = 1;
    logic push_i = 0;
    logic pop_i = 0;
    logic clear_i = 0;

    logic [31:0] push_insn_i = 0;
    logic [31:0] push_pc_i = 0;

    // Output signals
    logic empty_o;
    logic full_o;
    logic [$clog2(DEPTH+1)-1:0] count_o;
    logic [31:0] head_insn_o;
    logic [31:0] head_pc_o;

    // Generate clock
    always #5 clk = ~clk;

    // Connect the FIFO
    prefetch_fifo #(
        .DEPTH(DEPTH)
    ) dut (
        .clk(clk),
        .rst(rst),
        .push_i(push_i),
        .push_insn_i(push_insn_i),
        .push_pc_i(push_pc_i),
        .pop_i(pop_i),
        .clear_i(clear_i),
        .empty_o(empty_o),
        .full_o(full_o),
        .count_o(count_o),
        .head_insn_o(head_insn_o),
        .head_pc_o(head_pc_o)
    );

    // Send inputs for one clock cycle
    task automatic run_cycle(
        input logic push,
        input logic pop,
        input logic clear,
        input logic [31:0] insn,
        input logic [31:0] pc
    );
        @(negedge clk);

        push_i = push;
        pop_i = pop;
        clear_i = clear;
        push_insn_i = insn;
        push_pc_i = pc;

        @(posedge clk);
        #1;
    endtask

    // Check count, empty, and full
    task automatic check_count(input int expected);

        if (int'(count_o) !== expected) begin
            $fatal(1, "Count is wrong: expected=%0d, actual=%0d",
                   expected, count_o);
        end

        if (empty_o !== (expected == 0)) begin
            $fatal(1, "Empty signal is wrong");
        end

        if (full_o !== (expected == DEPTH)) begin
            $fatal(1, "Full signal is wrong");
        end

    endtask

    // Check instruction and PC
    task automatic check_head(
        input logic [31:0] expected_insn,
        input logic [31:0] expected_pc
    );

        if (head_insn_o !== expected_insn) begin
            $fatal(1, "Instruction is wrong: expected=%h, actual=%h",
                   expected_insn, head_insn_o);
        end

        if (head_pc_o !== expected_pc) begin
            $fatal(1, "PC is wrong: expected=%h, actual=%h",
                   expected_pc, head_pc_o);
        end

    endtask

    // Start testing
    initial begin

        // Test 1: Reset
        @(posedge clk);
        #1;
        rst = 0;

        check_count(0);
        check_head(0, 0);

        $display("PASS: Reset");


        // Test 2: Fill the FIFO
        for (int i = 0; i < DEPTH; i++) begin

            run_cycle(1, 0, 0, 32'h100 + i,
                      32'h1000 + 4*i);

            check_count(i + 1);

        end

        check_count(DEPTH);
        check_head(32'h100, 32'h1000);

        $display("PASS: Fill FIFO");


        // Test 3: Try pushing when full
        run_cycle(1, 0, 0, 32'h999, 32'h9999);

        check_count(DEPTH);
        check_head(32'h100, 32'h1000);

        $display("PASS: Push when full");


        // Test 4: Push and pop together
        run_cycle(1, 1, 0, 32'h200, 32'h2000);

        check_count(DEPTH);

        if (DEPTH == 1) begin
            check_head(32'h200, 32'h2000);
        end
        else begin
            check_head(32'h101, 32'h1004);
        end

        $display("PASS: Push and pop together");


        // Test 5: Remove all instructions
        for (int i = 1; i < DEPTH; i++) begin

            check_head(32'h100 + i, 32'h1000 + 4*i);

            run_cycle(0, 1, 0, 0, 0);

        end

        check_head(32'h200, 32'h2000);

        run_cycle(0, 1, 0, 0, 0);

        check_count(0);
        check_head(0, 0);

        $display("PASS: Empty the FIFO");


        // Test 6: Try popping when empty
        run_cycle(0, 1, 0, 0, 0);

        check_count(0);

        $display("PASS: Pop when empty");


        // Test 7: Push and pop when empty
        run_cycle(1, 1, 0, 32'h300, 32'h3000);

        check_count(1);
        check_head(32'h300, 32'h3000);

        run_cycle(0, 1, 0, 0, 0);

        check_count(0);

        $display("PASS: Push and pop when empty");


        // Test 8: Clear the FIFO
        run_cycle(1, 0, 0, 32'h400, 32'h4000);

        check_count(1);

        // Clear should ignore push and pop
        run_cycle(1, 1, 1, 32'h500, 32'h5000);

        check_count(0);
        check_head(0, 0);

        $display("PASS: Clear FIFO");


        // Test 9: Check pointer wraparound
        for (int i = 0; i < DEPTH * 3; i++) begin

            run_cycle(1, 0, 0, 32'h600 + i,
                      32'h6000 + 4*i);

            check_count(1);
            check_head(32'h600 + i, 32'h6000 + 4*i);

            run_cycle(0, 1, 0, 0, 0);

            check_count(0);

        end

        $display("PASS: Pointer wraparound");


        // Test 10: Reset with data inside
        run_cycle(1, 0, 0, 32'h700, 32'h7000);

        check_count(1);

        @(negedge clk);

        // Stop old inputs before resetting
        push_i = 0;
        pop_i = 0;
        clear_i = 0;

        rst = 1;
        #1;

        // FIFO should still contain data before the clock edge
        check_count(1);
        check_head(32'h700, 32'h7000);

        // Reset takes effect on the next rising clock edge
        @(posedge clk);
        #1;

        check_count(0);
        check_head(0, 0);

        @(negedge clk);
        rst = 0;

        $display("PASS: Reset with data");


        // Test 11: Push and pop when partially full
        if (DEPTH > 1) begin

            // Add the first instruction
            run_cycle(1, 0, 0, 32'h800, 32'h8000);

            check_count(1);
            check_head(32'h800, 32'h8000);

            // Remove one instruction and add another
            run_cycle(1, 1, 0, 32'h801, 32'h8004);

            // Count should stay at 1
            check_count(1);
            check_head(32'h801, 32'h8004);

            // Remove the remaining instruction
            run_cycle(0, 1, 0, 0, 0);

            check_count(0);
            check_head(0, 0);

            $display("PASS: Push and pop when partially full");

        end


        // All tests finished
        $display("ALL FIFO TESTS PASSED (DEPTH=%0d)", DEPTH);

        $finish;

    end

endmodule
