/*
 * Module: alu
 *
 * Description: ALU implementation for execute stage.
 *
 * Inputs:
 * 1) 32-bit PC pc_i
 * 2) 32-bit rs1 data rs1_i
 * 3) 32-bit rs2 data rs2_i
 * 4) 3-bit funct3 funct3_i
 * 5) 7-bit funct7 funct7_i
 *
 * Outputs:
 * 1) 32-bit result of ALU res_o
 * 2) 1-bit branch taken signal brtaken_o
 */

`include "constants.svh"

module alu #(
    parameter int DWIDTH=32,
    parameter int AWIDTH=32
)(
    input logic [AWIDTH-1:0] pc_i,
    input logic [DWIDTH-1:0] rs1_i,
    input logic [DWIDTH-1:0] rs2_i,
    input logic [DWIDTH-1:0] branch_rs1_i,
    input logic [DWIDTH-1:0] branch_rs2_i,
    input logic [2:0] funct3_i,
    input logic [6:0] funct7_i,
    input logic [6:0] opcode_i,
    input logic [DWIDTH-1:0] imm_i,
    input logic [3:0] alusel_i,
    output logic [DWIDTH-1:0] res_o,
    output logic brtaken_o
);
    // Signals for branch control signals
    logic breq, brlt;

    /*
     * Instantiation of branch control module
     * This made more sense to me, so we instantiated it here.
     */
    branch_control #(
        .DWIDTH(DWIDTH)
    ) bc (
        .opcode_i(opcode_i),
        .funct3_i(funct3_i),
        .rs1_i(branch_rs1_i),
        .rs2_i(branch_rs2_i),
        .breq_o(breq),
        .brlt_o(brlt)
    );

    // Combinational procedural block for branch control
     always_comb begin
        brtaken_o = 1'b0;

        if (opcode_i == `B_TYPE) begin

            case (funct3_i)

                `F3_BEQ: begin
                    brtaken_o = breq;
                end

                `F3_BNE: begin
                    brtaken_o = !breq;
                end

                `F3_BLT: begin
                    brtaken_o = brlt;
                end

                `F3_BLTU: begin
                    brtaken_o = brlt;
                end

                `F3_BGE: begin
                    brtaken_o = !brlt;
                end

                `F3_BGEU: begin
                    brtaken_o = !brlt;
                end

                default: begin
                    brtaken_o = 1'b0;
                end
            endcase
        end
        else if (opcode_i == `J_TYPE ||
                 opcode_i == `I_TYPE_JALR) begin

            brtaken_o = 1'b1;
        end
    end

    /*
     * Combinational procedural block for alu operations
     */
    // ALU operations
    always_comb begin

    case (alusel_i)

        // Addition
        `ALU_ADD: begin
            res_o = rs1_i + rs2_i;
        end

        // Subtraction
        `ALU_SUB: begin
            res_o = rs1_i - rs2_i;
        end

        // Bitwise AND
        `ALU_AND: begin
            res_o = rs1_i & rs2_i;
        end

        // Bitwise OR
        `ALU_OR: begin
            res_o = rs1_i | rs2_i;
        end

        // Bitwise XOR
        `ALU_XOR: begin
            res_o = rs1_i ^ rs2_i;
        end

        // Shift left
        `ALU_SLL: begin
            res_o = rs1_i << rs2_i[4:0];
        end

        // Shift right logical
        `ALU_SRL: begin
            res_o = rs1_i >> rs2_i[4:0];
        end

        // Shift right arithmetic
        `ALU_SRA: begin
            res_o = $signed(rs1_i) >>> rs2_i[4:0];
        end

        // Set less than (signed)
        `ALU_SLT: begin
            if ($signed(rs1_i) < $signed(rs2_i))
                res_o = 32'd1;
            else
                res_o = 32'd0;
        end

        // Set less than (unsigned)
        `ALU_SLTU: begin
            if (rs1_i < rs2_i)
                res_o = 32'd1;
            else
                res_o = 32'd0;
        end

        default: begin
            res_o = 32'd0;
        end

    endcase

    // JALR target address must have bit 0 cleared
    if (opcode_i == `I_TYPE_JALR) begin
        res_o[0] = 1'b0;
    end
end
endmodule : alu
