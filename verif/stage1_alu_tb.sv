`include "constants.svh"
`include "execute.sv"

`timescale 1ns/1ps

module stage1_alu_tb;

    logic [31:0] rs1, rs2, result;
    logic [3:0] alusel;
    logic [6:0] opcode;
    logic brtaken;

    assign opcode = `R_TYPE;

    alu #(
        .DWIDTH(32),
        .AWIDTH(32)
    ) hut (
        .pc_i(32'd0),
        .rs1_i(rs1),
        .rs2_i(rs2),
        .branch_rs1_i(rs1),
        .branch_rs2_i(rs2),
        .funct3_i(3'd0),
        .funct7_i(7'd0),
        .opcode_i(opcode),
        .imm_i(32'd0),
        .alusel_i(alusel),
        .res_o(result),
        .brtaken_o(brtaken)
    );

    initial begin

        // Test 1: ADD
        rs1 = 32'd10;
        rs2 = 32'd5;
        alusel = `ALU_ADD;
        #2;
        if (result !== 32'd15)
            $fatal(1, "ADD failed");
        $display("ADD passed");

        // Test 2: SUB
        rs1 = 32'd10;
        rs2 = 32'd5;
        alusel = `ALU_SUB;
        #2;
        if (result !== 32'd5)
            $fatal(1, "SUB failed");
        $display("SUB passed");

        // Test 3: AND
        rs1 = 32'd12;
        rs2 = 32'd10;
        alusel = `ALU_AND;
        #2;
        if (result !== 32'd8)
            $fatal(1, "AND failed");
        $display("AND passed");

        // Test 4: OR
        rs1 = 32'd12;
        rs2 = 32'd10;
        alusel = `ALU_OR;
        #2;
        if (result !== 32'd14)
            $fatal(1, "OR failed");
        $display("OR passed");

        // Test 5: XOR
        rs1 = 32'd12;
        rs2 = 32'd10;
        alusel = `ALU_XOR;
        #2;
        if (result !== 32'd6)
            $fatal(1, "XOR failed");
        $display("XOR passed");

        // Test 6: Shift left
        rs1 = 32'd3;
        rs2 = 32'd2;
        alusel = `ALU_SLL;
        #2;
        if (result !== 32'd12)
            $fatal(1, "SLL failed");
        $display("SLL passed");

        // Test 7: Shift right logical
        rs1 = 32'd16;
        rs2 = 32'd2;
        alusel = `ALU_SRL;
        #2;
        if (result !== 32'd4)
            $fatal(1, "SRL failed");
        $display("SRL passed");

        // Test 8: Signed comparison
        rs1 = -32'd5;
        rs2 = 32'd3;
        alusel = `ALU_SLT;
        #2;
        if (result !== 32'd1)
            $fatal(1, "SLT failed");
        $display("SLT passed");

        // Test 9: Unsigned comparison
        rs1 = 32'd5;
        rs2 = 32'd3;
        alusel = `ALU_SLTU;
        #2;
        if (result !== 32'd0)
            $fatal(1, "SLTU failed");
        $display("SLTU passed");

        $display("==============================");
        $display("All 9 ALU tests passed!");
        $display("==============================");

        $finish;

    end

endmodule