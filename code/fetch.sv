/*
 * Module: fetch
 *
 * Description: Fetch stage
 *
 */
`include "constants.svh"

module fetch #(
    parameter int DWIDTH   = 32,
    parameter int AWIDTH   = 32,
    parameter int BASEADDR = 32'h01000000,
    parameter int PF_DEPTH = 4,
    parameter bit PF_DRAIN = 1'b1
)(
    input  logic              clk,
    input  logic              rst,
    // from  pipeline
    input  logic              ready_i,        // F/D can take an instruction
    input  logic              redirect_i,     // taken branch/jump in X
    input  logic [AWIDTH-1:0] redirect_pc_i,  // its target
    // to F/D
    output logic              valid_o,
    output logic [AWIDTH-1:0] pc_o,
    output logic [DWIDTH-1:0] insn_o,
    // instruction memory
    output logic              imem_req_valid_o,
    output logic [AWIDTH-1:0] imem_req_addr_o,
    output logic              imem_req_epoch_o,
    input  logic              imem_resp_valid_i,
    input  logic [AWIDTH-1:0] imem_resp_addr_i,
    input  logic [DWIDTH-1:0] imem_resp_data_i,
    input  logic              imem_resp_epoch_i
);
    logic pf_valid;
    logic [DWIDTH-1:0] pf_insn;
    logic [AWIDTH - 1:0] pf_pc;

   prefetch_unit #(
.AWIDTH(AWIDTH), .DWIDTH(DWIDTH),
.BASEADDR(BASEADDR), .DEPTH(PF_DEPTH),
.PF_DRAIN(PF_DRAIN)

   ) pf (
        .clk(clk), .rst(rst),
        .imem_req_valid_o (imem_req_valid_o),
        .imem_req_addr_o  (imem_req_addr_o),
        .imem_req_epoch_o (imem_req_epoch_o),
        .imem_resp_valid_i(imem_resp_valid_i),
        .imem_resp_addr_i (imem_resp_addr_i),
        .imem_resp_data_i (imem_resp_data_i),
        .imem_resp_epoch_i(imem_resp_epoch_i),
        .insn_valid_o(pf_valid),
        .insn_o      (pf_insn),
        .insn_pc_o   (pf_pc),
        .insn_ready_i (ready_i),
        .redirect_i   (redirect_i),
        .redirect_pc_i(redirect_pc_i)
    );


    // TODO: Implement FIFO bypass so a valid current-path memory
    // response can go directly to F/D when the FIFO is empty
    // and the pipeline is ready.

    // If FIFO is empty: show a NOP with PC of 0, so there is nevera stale entry
    assign valid_o = pf_valid;
    assign insn_o = pf_valid ? pf_insn : `NOP;
    assign pc_o = pf_valid ? pf_pc : '0;

endmodule : fetch
				

