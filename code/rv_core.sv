/*
 * Module: rv_core
 *
 * Description: Top level module that will contain sub-module instantiations.
 *
 * Inputs:
 * 1) clk
 * 2) reset signal
 */

`include "constants.svh"

    

module rv_core #(
  parameter int AWIDTH = 32,
  parameter int DWIDTH = 32
)(
  input logic clk,
  input logic reset,
  output logic busy
);

    // Added: pipelined control bus, D_X / X_M / M_W (see constants.svh)
    logic [2:0][12:0] ctrl_reg;

    // ---------- FETCH STAGE ----------- //

    
    // replace the fetch signals to implement the prefetcher
    logic [AWIDTH-1:0] f_pc;
    logic [DWIDTH-1:0] f_insn;
    logic f_valid, fetch_ready;
    logic stall, flush;
    logic mem_stall, dmem_done;   // memory stage waiting / access finished
    logic jump_branch;
    assign mem_stall   = (`X_M[`MEMREN] || `X_M[`MEMWREN]) && !dmem_done;
    assign jump_branch = `D_X[`PCSEL] && e_brtaken && !mem_stall;   // branch waits out the stall
   
    // instruction memory wires
    logic              imem_req_valid, imem_req_epoch;
    logic              imem_resp_valid, imem_resp_epoch;
    logic [AWIDTH-1:0] imem_req_addr, imem_resp_addr;
    logic [DWIDTH-1:0] imem_resp_data;

    stall_flush_logic stall_flush (
        .hazard_i(load_use),
         .mem_stall_i(mem_stall),
        .br_jump_i(jump_branch),
        .fetch_ready_o(fetch_ready),
        .stall_o(stall),
        .flush_o(flush)
    );

    fetch #(
        .AWIDTH(32), .DWIDTH(32),
        .BASEADDR(32'h01000000),
        .PF_DEPTH(`PF_DEPTH),
        .PF_DRAIN(1'(`PF_DRAIN))
    ) fetch1 (
        .clk(clk), .rst(reset),
        .ready_i(fetch_ready),
        .redirect_i(jump_branch),
        .redirect_pc_i(e_res),
        .valid_o(f_valid),
        .pc_o(f_pc),
        .insn_o(f_insn),
        .imem_req_valid_o (imem_req_valid),
        .imem_req_addr_o  (imem_req_addr),
        .imem_req_epoch_o (imem_req_epoch),
        .imem_resp_valid_i(imem_resp_valid),
        .imem_resp_addr_i (imem_resp_addr),
        .imem_resp_data_i (imem_resp_data),
        .imem_resp_epoch_i(imem_resp_epoch)
    );

    // ---------- DECODE STAGE ---------- //
    // decode signals
    logic [6:0] d_opcode;
    logic [4:0] d_rd;
    logic [4:0] d_rs1;
    logic [4:0] d_rs2;
    logic [6:0] d_funct7;
    logic [2:0] d_funct3;
    logic [4:0] d_shamt;
    logic [DWIDTH-1:0] d_imm;
    logic [DWIDTH-1:0] d_insn;
    logic [AWIDTH-1:0] d_pc;

    // Changed: F/D pipeline register (was assign d_insn = f_insn; d_pc = pc)
    // holds on stall, becomes a NOP on flush
    always_ff @(posedge clk) begin
        if (reset || flush) begin
            d_insn <= `NOP;
            d_pc   <= '0;
        end
      else if (!stall && !mem_stall) begin
            d_insn <= f_insn;
            d_pc   <= f_pc;
        end
    end

    // Logic hole 2 (LH2): Please see decode.sv for details on LH2
    // decode instantiation
    decode #(
        .AWIDTH(32),
        .DWIDTH(32)
    ) decode1 (
        .clk(clk),
        .rst(reset),
        .insn_i(d_insn),
        .pc_i(d_pc),
        .pc_o(),
        .insn_o(),
        .opcode_o(d_opcode),
        .rd_o(d_rd),
        .rs1_o(d_rs1),
        .rs2_o(d_rs2),
        .funct7_o(d_funct7),
        .funct3_o(d_funct3),
        .shamt_o(d_shamt),
        .imm_o(d_imm)
    );

    // immediate generator signals
    logic [DWIDTH - 1:0] igen_imm;
    assign d_imm = igen_imm;
    assign d_shamt = igen_imm[4:0];

    // Logic hole 3 (LH3): Please see igen.sv for details on LH3
    // immediate generator instantiation
    igen #(
        .DWIDTH(32)
    ) igen1 (
        .opcode_i(d_opcode),
        .insn_i(d_insn),
        .imm_o(igen_imm)
    );

    // ---------- CONTROL --------------- //
    // Logic hole 4 (LH4): Please see control.sv for details on LH4
    // control signals
    wire c_pcsel;
    wire c_immsel;
    wire c_regwren;
    wire c_rs1sel;
    wire c_rs2sel;
    wire c_memren;
    wire c_memwren;
    wire [1:0] c_wbsel;
    wire [3:0] c_alusel;
    // control instantiation
    control #(
        .DWIDTH(32)
    ) control1 (
        .insn_i(d_insn),
        .opcode_i(d_opcode),
        .funct7_i(d_funct7),
        .funct3_i(d_funct3),
        .pcsel_o(c_pcsel),
        .immsel_o(c_immsel),
        .regwren_o(c_regwren),
        .rs1sel_o(c_rs1sel),
        .rs2sel_o(c_rs2sel),
        .memren_o(c_memren),
        .memwren_o(c_memwren),
        .wbsel_o(c_wbsel),
        .alusel_o(c_alusel)
    );

    // Added: pack control signals into the control bus
    logic [12:0] d_ctrl;
    assign d_ctrl = {c_alusel, c_wbsel, c_memwren, c_memren,
                     c_rs2sel, c_rs1sel, c_regwren, c_immsel, c_pcsel};

    // Added: W->D bypass (regfile is written at the end of the cycle)
    logic [DWIDTH-1:0] d_rs1data, d_rs2data;
    assign d_rs1data = (`M_W[`REGWREN] && w_rd != 0 && w_rd == d_rs1) ? wb_data : r_rs1data;
    assign d_rs2data = (`M_W[`REGWREN] && w_rd != 0 && w_rd == d_rs2) ? wb_data : r_rs2data;

    // Added: load-use hazard (load in X, its rd needed in D)
    // store data (rs2) is not a hazard, it gets the W->M bypass
    logic load_use;
    assign load_use = `D_X[`MEMREN] && x_rd != 0 &&
                      ((x_rd == d_rs1) || (x_rd == d_rs2 && d_opcode != `S_TYPE));

    // ---------- D/X PIPELINE REGISTER ---------- //
    // Added: D/X register, bubble on stall or flush
    logic [AWIDTH-1:0] x_pc;
    logic [DWIDTH-1:0] x_insn, x_imm, x_rs1data, x_rs2data;
    logic [6:0] x_opcode, x_funct7;
    logic [4:0] x_rd, x_rs1, x_rs2;
    logic [2:0] x_funct3;

    always_ff @(posedge clk) begin
        if (reset || flush || stall) begin
            `D_X      <= '0;
            x_pc      <= '0;
            x_insn    <= `NOP;
            x_opcode  <= '0;
            x_funct3  <= '0;
            x_funct7  <= '0;
            x_rd      <= '0;
            x_rs1     <= '0;
            x_rs2     <= '0;
            x_imm     <= '0;
            x_rs1data <= '0;
            x_rs2data <= '0;
        end

        else if (mem_stall) begin
            // hold this instruction, keep its operands current
            x_rs1data <= x_rs1fwd;
            x_rs2data <= x_rs2fwd;
        end

        else begin
            `D_X      <= d_ctrl;
            x_pc      <= d_pc;
            x_insn    <= d_insn;
            x_opcode  <= d_opcode;
            x_funct3  <= d_funct3;
            x_funct7  <= d_funct7;
            x_rd      <= d_rd;
            x_rs1     <= d_rs1;
            x_rs2     <= d_rs2;
            x_imm     <= d_imm;
            x_rs1data <= d_rs1data;
            x_rs2data <= d_rs2data;
        end
    end

    // ---------- EXECUTE STAGE --------- //
    // execute signals
    logic [DWIDTH - 1:0] alu_A, alu_B, mux_B, e_res;
    logic e_brtaken;

    // Added: MX and WX bypass (newest value wins), no MX for loads
    logic [DWIDTH-1:0] x_rs1fwd, x_rs2fwd;
    assign x_rs1fwd = (`X_M[`REGWREN] && !`X_M[`MEMREN] && m_rd != 0 && m_rd == x_rs1) ? m_fwd :
                      (`M_W[`REGWREN] && w_rd != 0 && w_rd == x_rs1) ? wb_data : x_rs1data;
    assign x_rs2fwd = (`X_M[`REGWREN] && !`X_M[`MEMREN] && m_rd != 0 && m_rd == x_rs2) ? m_fwd :
                      (`M_W[`REGWREN] && w_rd != 0 && w_rd == x_rs2) ? wb_data : x_rs2data;

    // Logic hole 5 (LH5): Complete the logic to determine the inputs to the ALU
    //                     alu_A, mux_B, alu_B

    // Changed: use X-stage (D/X) signals and bypassed values
    assign alu_A = `D_X[`RS1SEL] ? x_pc : x_rs1fwd;
    assign mux_B = x_rs2fwd;
    assign alu_B = `D_X[`IMMSEL] ? x_imm : mux_B;

    // Logic hole 6 (LH6): Please see execute.sv for details on LH6
    // Execute instantiation
    // Changed: inputs now come from the D/X register
    alu #(
    .DWIDTH(DWIDTH),
    .AWIDTH(AWIDTH)
    ) e_alu1 (
      .pc_i(x_pc),
      .rs1_i(alu_A),
      .rs2_i(alu_B),
      .branch_rs1_i(x_rs1fwd),
      .branch_rs2_i(x_rs2fwd),
      .funct3_i(x_funct3),
      .funct7_i(x_funct7),
      .opcode_i(x_opcode),
      .imm_i(x_imm),
      .alusel_i(`D_X[`ALUSEL]),
      .res_o(e_res),
      .brtaken_o(e_brtaken)
    );

    // ---------- X/M PIPELINE REGISTER ---------- //
    // Added: X/M register
    logic [AWIDTH-1:0] m_pc;
    logic [DWIDTH-1:0] m_insn, m_res, m_rs2data, m_imm;
    logic [4:0] m_rd, m_rs2;
    logic [2:0] m_funct3;

    always_ff @(posedge clk) begin
        if (reset) begin
            `X_M      <= '0;
            m_pc      <= '0;
            m_insn    <= `NOP;
            m_res     <= '0;
            m_rs2data <= '0;
            m_imm     <= '0;
            m_rd      <= '0;
            m_rs2     <= '0;
            m_funct3  <= '0;
        end

        else if (mem_stall) begin
            // hold the load/store, keep store data current (W->M bypass goes away)
            m_rs2data <= mem_data;
        end

        else begin
            `X_M      <= `D_X;
            m_pc      <= x_pc;
            m_insn    <= x_insn;
            m_res     <= e_res;
            m_rs2data <= x_rs2fwd;
            m_imm     <= x_imm;
            m_rd      <= x_rd;
            m_rs2     <= x_rs2;
            m_funct3  <= x_funct3;
        end
    end

    // Added: M-stage value for MX bypass (same as writeback mux, no load data)
    logic [DWIDTH-1:0] m_fwd;
    assign m_fwd = (`X_M[`WBSEL] == `WB_PC4) ? m_pc + 32'd4 :
                   (`X_M[`WBSEL] == `WB_IMM) ? m_imm : m_res;

    // ---------- MEMORY STAGE ---------- //
    //deleted insn_en
    logic [DWIDTH-1:0] m_data_o;
    logic [DWIDTH-1:0] mem_data;

    // Changed: store data from X/M, with W->M bypass (was mux_B)
    assign mem_data = (`M_W[`REGWREN] && w_rd != 0 && w_rd == m_rs2) ? wb_data : m_rs2data;

    // Memory instantiation
    memory #(
        .AWIDTH(32),
        .DWIDTH(32),
        .OWIDTH(2),
        .LATENCY(`IMEM_LATENCY),
         .DLATENCY(`DMEM_LATENCY),
        .BASE_ADDR(32'h01000000)
        ) memory1 (
        .clk(clk),
        .rst(reset),
        .imem_req_valid_i (imem_req_valid),
        .imem_req_addr_i  (imem_req_addr),
        .imem_req_epoch_i (imem_req_epoch),
        .imem_resp_valid_o(imem_resp_valid),
        .imem_resp_addr_o (imem_resp_addr),
        .imem_resp_data_o (imem_resp_data),
        .imem_resp_epoch_o(imem_resp_epoch),
        .addr_i(m_res),                // Changed: M-stage signals
        .data_i(mem_data),
        .funct3_i(m_funct3),
        .memren_i(`X_M[`MEMREN]),
        .memwren_i(`X_M[`MEMWREN]),
        .data_o(m_data_o),
        .dmem_done_o(dmem_done)
    );

    // ---------- M/W PIPELINE REGISTER ---------- //
    // Added: M/W register
    logic [AWIDTH-1:0] w_pc;
    logic [DWIDTH-1:0] w_insn, w_res, w_mem_data, w_imm;
    logic [4:0] w_rd;

    always_ff @(posedge clk) begin
        if (reset) begin
            `M_W       <= '0;
            w_pc       <= '0;
            w_insn     <= `NOP;
            w_res      <= '0;
            w_mem_data <= '0;
            w_imm      <= '0;
            w_rd       <= '0;
        end
            else if (mem_stall) begin
            // bubble: nothing leaves the memory stage while it waits
            `M_W   <= '0;
            w_pc   <= '0;
            w_insn <= `NOP;
            w_rd   <= '0;
        end
        else begin
            `M_W       <= `X_M;
            w_pc       <= m_pc;
            w_insn     <= m_insn;
            w_res      <= m_res;
            w_mem_data <= m_data_o;
            w_imm      <= m_imm;
            w_rd       <= m_rd;
        end
    end

    // ---------- WRITEBACK STAGE ------- //
    // Logic hole 7 (LH7): Please see writeback.sv for details on LH7
    // write back signals
    logic [DWIDTH-1:0] wb_data;
    // write back instantiation
    // Changed: inputs now come from the M/W register
    writeback #(
      .DWIDTH(DWIDTH),
      .AWIDTH(AWIDTH)
    ) wb_wb1 (
      .pc_i(w_pc),
      .alu_res_i(w_res),
      .memory_data_i(w_mem_data),
      .wbsel_i(`M_W[`WBSEL]),
      .imm_i(w_imm),
      .writeback_data_o(wb_data)
    );

    // ---------- REGISTER FILE ------- //
    // register file signals
    logic [DWIDTH - 1:0] r_rs1data, r_rs2data;
    // Register file instantiation
    register_file #(
      .DWIDTH(DWIDTH)
    ) register_file1 (
      .clk(clk),
      .rst(reset),
      .rs1_i(d_rs1),
      .rs2_i(d_rs2),
      .rd_i(w_rd),                     // Changed: write from W stage
      .datawb_i(wb_data),
      .regwren_i(`M_W[`REGWREN]),
      .rs1data_o(r_rs1data),
      .rs2data_o(r_rs2data)
    );

    // This is to get yosys to synthesize the design
    assign busy = (c_regwren || c_memren || c_memwren);

endmodule : rv_core
