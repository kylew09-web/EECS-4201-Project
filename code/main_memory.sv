/*
 * Module: main_memory
 *
 * Description: Byte-addressable memory implementation.
 * Supports both instruction and data memory accesses.
 */

`include "constants.svh"

module main_memory #(
    parameter int AWIDTH = 32,
    parameter int DWIDTH = 32,
    parameter int LINECOUNT = 1000,
    parameter logic [31:0] BASE_ADDR = 32'h01000000
) (
    input  logic clk,
    input  logic rst,
    input  logic [AWIDTH-1:0] pc_i,
    input  logic [AWIDTH-1:0] addr_i,
    input  logic [DWIDTH-1:0] data_i,
    input  logic [(DWIDTH/8)-1:0] bytelane_i,
    input  logic memren_i,
    input  logic memwren_i,
    input  logic insnen_i,

    output logic [DWIDTH-1:0] insn_o,
    output logic [DWIDTH-1:0] data_o
);

    // Fixed memory depth for synthesis
`ifdef SIMULATION
    localparam int MEM_BYTES = `MEM_DEPTH; // Added: full 1MB memory in simulation
`else
    localparam int MEM_BYTES = 1024;
`endif
    localparam int MEM_WORDS = MEM_BYTES / (DWIDTH/8);

    logic [DWIDTH-1:0] main_memory [0:MEM_WORDS-1];

`ifdef SIMULATION
    // Added: load the test program (.x file) in simulation
    initial $readmemh(`MEM_PATH, main_memory);
`endif

    //---------- Instruction Load ----------//

    logic [AWIDTH-1:0] program_counter;
    assign program_counter = (pc_i - BASE_ADDR) >> 2;

    always_comb begin
        insn_o = '0;

        if (rst) begin
            insn_o = '0;
        end
        else if (insnen_i) begin
            if ((pc_i >= BASE_ADDR) &&
                (pc_i + 32'd3 < BASE_ADDR + MEM_BYTES)) begin
                insn_o = main_memory[program_counter];
            end
            else begin
                insn_o = 32'hDEAD_BEEF;
            end
        end
    end

    // Shift byte address from memory controller to word index
    logic [AWIDTH-1:0] address;
    assign address = addr_i >> $clog2(AWIDTH/8);

    //---------- Memory Data Read ----------//

    always_comb begin
        data_o = '0;

        if (rst) begin
            data_o = '0;
        end
        else if (memren_i) begin
            data_o = main_memory[address];
        end
    end

    //---------- Memory Data Write ----------//

    always_ff @(posedge clk) begin
        if (memwren_i) begin
            for (int i = 0; i < (DWIDTH/8); i++) begin
                if (bytelane_i[i]) begin
                    main_memory[address][(i*8) +: 8]
                        <= data_i[(i*8) +: 8];
                end
            end
        end
    end

endmodule : main_memory