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
    parameter logic [31:0] BASE_ADDR = 32'h01000000,
    parameter int LATENCY = 0, //new parameter LATENCY
    parameter int DLATENCY = 0 // data-port latency (memory stage)
) (
    input  logic clk,
    input  logic rst,
    //replace pc_i and insnen_i with instruction requests from prefetch unit
    input logic              imem_req_valid_i,
    input logic [AWIDTH-1:0] imem_req_addr_i,
    input logic              imem_req_epoch_i,
    //data
    input  logic [AWIDTH-1:0] addr_i,
    input  logic [DWIDTH-1:0] data_i,
    input  logic [(DWIDTH/8)-1:0] bytelane_i,
    input  logic memren_i,
    input  logic memwren_i,
   

    // instruction response, LATENCY cycles later 
    output logic               imem_resp_valid_o,
    output logic [AWIDTH-1:0]  imem_resp_addr_o,
    output logic [DWIDTH-1:0]  imem_resp_data_o,
    output logic               imem_resp_epoch_o,
    output logic [DWIDTH-1:0] data_o,
    output logic                dmem_done_o //load/store finished this cycle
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

    //Instruction Load 

   logic [AWIDTH-1:0] program_counter;
   logic [DWIDTH-1:0] rd_insn; // this makes the instruction read this cycle
    assign program_counter = (imem_req_addr_i - BASE_ADDR) >> 2;

    always_comb begin
        rd_insn = '0;
        if (rst) begin
            rd_insn = '0;
        end
        else if (imem_req_valid_i) begin
            if((imem_req_addr_i >= BASE_ADDR) &&
            (imem_req_addr_i + 32'd3 < BASE_ADDR + MEM_BYTES) ) begin
                rd_insn = main_memory[program_counter];
            end
            else begin
                rd_insn = 32'hDEAD_BEEF;
            end
        end
    end

    // Instruction Delay Line
    generate
        if (LATENCY ==0) begin : g_no_delay
        //keep answer in the same cycle
        assign imem_resp_valid_o = imem_req_valid_i;
        assign imem_resp_addr_o = imem_req_addr_i;
        assign imem_resp_data_o = rd_insn;
        assign imem_resp_epoch_o = imem_req_epoch_i;
        end

        else begin : g_delay 
        logic              v_q[0:LATENCY-1]; // valid
        logic [AWIDTH-1:0] a_q [0: LATENCY-1]; //address
        logic [DWIDTH-1:0] d_q [0:LATENCY-1]; // instruction
        logic              e_q [0:LATENCY-1];

        always_ff @(posedge clk) begin
            if (rst) begin
                for (int i = 0; i < LATENCY; i++) v_q[i] <= 1'b0;
            end
            else begin
                // slot 0 takes the new request
                v_q[0] <= imem_req_valid_i;
                a_q[0] <= imem_req_addr_i;
                d_q[0] <= rd_insn;
                e_q[0] <= imem_req_epoch_i;

                //every thing else moves 1 slot along
                for (int i =1; i <LATENCY; i++) begin
                    v_q[i] <= v_q[i-1];
                    a_q[i] <= a_q[i-1];
                    d_q[i] <= d_q[i-1];
                    e_q[i] <= e_q[i-1];
                end
            end
        end

        //last slot is the response
        assign imem_resp_valid_o = v_q[LATENCY-1];
        assign imem_resp_addr_o = a_q[LATENCY-1];
        assign imem_resp_data_o = d_q[LATENCY-1];
        assign imem_resp_epoch_o = e_q[LATENCY-1];
        end
    endgenerate 


    // Shift byte address from memory controller to word index
    logic [AWIDTH-1:0] address;
    assign address = addr_i >> $clog2(AWIDTH/8);

      //---------- Data port: DLATENCY-cycle access ----------//
    // A load/store stays in the memory stage until dmem_done_o.
    logic dmem_access;
    assign dmem_access = memren_i || memwren_i;

    generate
        if (DLATENCY == 0) begin : g_data_no_delay
            // Stage 2 behaviour's which is combinational read, finishes immediately
            assign dmem_done_o = dmem_access;
            assign data_o      = (memren_i && !rst) ? main_memory[address] : '0;
        end
        else begin : g_data_delay
            logic [$clog2(DLATENCY+1)-1:0] dcount;   // cycles this access has waited
            logic [DWIDTH-1:0]             rdata_q;  // sequential (registered) read

            assign dmem_done_o = dmem_access && (int'(dcount) == DLATENCY);
            assign data_o      = rdata_q;

            always_ff @(posedge clk) begin : data_wait_counter
                if (rst || !dmem_access || dmem_done_o) dcount <= '0;
                else                                     dcount <= dcount + 1'b1;
            end

            always_ff @(posedge clk) begin : data_read_reg
                if (memren_i) rdata_q <= main_memory[address];
            end
        end
    endgenerate

    //---------- Memory Data Write ----------//
    // Write once, in the cycle the access completes
    always_ff @(posedge clk) begin
        if (memwren_i && dmem_done_o) begin
            for (int i = 0; i < (DWIDTH/8); i++) begin
                if (bytelane_i[i]) begin
                    main_memory[address][(i*8) +: 8] <= data_i[(i*8) +: 8];
                end
            end
        end
    end

endmodule : main_memory