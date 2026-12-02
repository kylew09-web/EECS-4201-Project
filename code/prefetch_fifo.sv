`timescale 1ns/1ps

/*
 * Prefetch FIFO
 *
 * This module stores prefetched instructions and their PC addresses
 * before they are sent to the processor.
 *
 * The code is divided into four main parts:
 *
 * 1. Storage:
 *    Two arrays store the instructions and their PC addresses.
 *
 * 2. Pointers:
 *    read_ptr points to the oldest instruction in the FIFO.
 *    write_ptr points to where the next instruction will be stored.
 *
 * 3. Control:
 *    do_push and do_pop determine when instructions can be
 *    added to or removed from the FIFO.
 *
 * 4. Clock Logic:
 *    Updates the stored instructions, pointers, and FIFO count.
 *
 * The FIFO also supports reset, clear, and simultaneous
 * push and pop operations.
 */


module prefetch_fifo #(
    parameter int AWIDTH = 32,
    parameter int DWIDTH = 32,
    parameter int DEPTH = 4
)(
    input logic clk, rst,
    input logic push_i,
    input logic [DWIDTH-1:0] push_insn_i,
    input logic [AWIDTH-1:0] push_pc_i,
    input logic pop_i,
    input logic clear_i,
    output logic empty_o,
    output logic full_o,
    output logic [$clog2(DEPTH+1)-1:0] count_o,
    output logic [DWIDTH-1:0] head_insn_o,
    output logic [AWIDTH-1:0] head_pc_o
);

    // Width of the read and write pointers
    localparam int PTR_WIDTH = (DEPTH > 1) ? $clog2(DEPTH) : 1;

    // TODO: Explore SRAM-based storage instead of flip-flops
    // to reduce hardware area for larger FIFO depths.

    // FIFO storage for instructions and PC addresses
    logic [DWIDTH-1:0] insn_mem [0:DEPTH-1];
    logic [AWIDTH-1:0] pc_mem [0:DEPTH-1];

    // Read and write pointers
    logic [PTR_WIDTH-1:0] read_ptr;
    logic [PTR_WIDTH-1:0] write_ptr;

    // Signals for accepted push and pop operations
    logic do_push;
    logic do_pop;

    // Check if the FIFO is empty or full
    assign empty_o = (count_o == 0);
    assign full_o = (int'(count_o) == DEPTH);

    // Only pop when the FIFO is not empty
    assign do_pop = pop_i && !empty_o && !clear_i && !rst;

    // Push if space is available or a pop frees space
    assign do_push = push_i && !clear_i && !rst &&
                     (!full_o || do_pop);

    // Output the oldest instruction and its PC
    assign head_insn_o = empty_o ? 0 : insn_mem[read_ptr];
    assign head_pc_o = empty_o ? 0 : pc_mem[read_ptr];

    // Update FIFO on each clock cycle
    always_ff @(posedge clk or posedge rst) begin

        if (rst) begin

            // Reset pointers and count
            read_ptr <= 0;
            write_ptr <= 0;
            count_o <= 0;

        end
        else if (clear_i) begin

            // Clear the FIFO
            read_ptr <= 0;
            write_ptr <= 0;
            count_o <= 0;

        end
        else begin

            // Store a new instruction when push is accepted
            if (do_push) begin

                insn_mem[write_ptr] <= push_insn_i;
                pc_mem[write_ptr] <= push_pc_i;

                // Move the write pointer
                if (int'(write_ptr) == DEPTH - 1)
                    write_ptr <= 0;
                else
                    write_ptr <= write_ptr + 1;

            end

            // Remove the oldest instruction when pop is accepted
            if (do_pop) begin

                // Move the read pointer
                if (int'(read_ptr) == DEPTH - 1)
                    read_ptr <= 0;
                else
                    read_ptr <= read_ptr + 1;

            end

            // Update the number of stored instructions
            if (do_push && !do_pop) begin
                count_o <= count_o + 1;
            end
            else if (do_pop && !do_push) begin
                count_o <= count_o - 1;
            end

            // Count stays the same if both operations happen

        end
    end

endmodule
