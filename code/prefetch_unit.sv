`timescale 1ns/1ps

/*
 * Module: prefetch_unit
 *
 * Description:
 * Instruction prefetch controller for the RISC-V pipeline.
 *
 * Responsibilities:
 * 1. Generate sequential instruction memory requests.
 * 2. Track outstanding memory requests.
 * 3. Prevent FIFO overflow.
 * 4. Discard stale responses after redirects.
 * 5. Control FIFO push, pop, and clear.
 * 6. Supply instructions and PCs to the pipeline.
 */

module prefetch_unit #(
    parameter int AWIDTH = 32,
    parameter int DWIDTH = 32,
    parameter logic [AWIDTH-1:0] BASEADDR = 32'h0100_0000,
    parameter int DEPTH = 4
)(
    input  logic clk, rst,

    // Memory request interface
    output logic                imem_req_valid_o,
    output logic [AWIDTH-1:0]   imem_req_addr_o,
    output logic                imem_req_epoch_o,

    // Memory response interface
    input  logic                imem_resp_valid_i,
    input  logic [AWIDTH-1:0]   imem_resp_addr_i,
    input  logic [DWIDTH-1:0]   imem_resp_data_i,
    input  logic                imem_resp_epoch_i,

    // Pipeline interface
    output logic                insn_valid_o,
    output logic [DWIDTH-1:0]   insn_o,
    output logic [AWIDTH-1:0]   insn_pc_o,

    input  logic                insn_ready_i,
    input  logic                redirect_i,
    input  logic [AWIDTH-1:0]   redirect_pc_i
);

    // -----------------------------------------
    // Internal registers and signals
    // -----------------------------------------

    localparam int COUNT_WIDTH = $clog2(DEPTH + 1);

    // Address of the next instruction request
    logic [AWIDTH-1:0] prefetch_pc;

    // Number of requests awaiting responses
    logic [COUNT_WIDTH-1:0] in_flight;

    // Current instruction generation
    logic epoch;

    // Wait for old memory requests to finish after a redirect.
    logic draining;

    // Memory request control
    logic send_req;

    // FIFO signals
    logic fifo_empty;
    logic fifo_full;
    logic [COUNT_WIDTH-1:0] fifo_count;

    logic fifo_push;
    logic fifo_pop;
    logic fifo_clear;

    logic [DWIDTH-1:0] fifo_head_insn;
    logic [AWIDTH-1:0] fifo_head_pc;

    // Total reserved FIFO capacity
    int unsigned reserved_slots;

    // -----------------------------------------
    // Memory request generation
    // -----------------------------------------

    // Slots already promised: FIFO entries + requests still in memory.
    // A pop this cycle frees a slot now, so it is credited straight away.
    int unsigned reserved_slots;
    assign reserved_slots = int'(fifo_count) + int'(in_flight) - int'(fifo_pop);

    // Send only if the response will have a slot, never on a redirect
    // cycle, and not while old-path requests are still draining.
    assign send_req = !rst && !redirect_i && !draining
                    && (reserved_slots < DEPTH);



    assign imem_req_valid_o = send_req;
    assign imem_req_addr_o  = prefetch_pc;
    assign imem_req_epoch_o = epoch;

    // -----------------------------------------
    // Prefetch PC and epoch control
    // -----------------------------------------

    // Prefetch PC: address of the next request. It moves
    // only when a request actually goes out, so a blocked cycle never skips an instruction
    always_ff @(posedge clk) begin : prefetch_pc_reg
        if (rst)            prefetch_pc <= BASEADDR;
        else if (redirect_i) prefetch_pc <= redirect_pc_i;
        else if (send_req)   prefetch_pc <= prefetch_pc + AWIDTH'(4);
    end

    //Epoch flips on every redirect so old path responses can be dropped
    always_ff @(posedge clk) begin : epoch_reg
    if(rst)         epoch <= 1'b0;
    else if (redirect_i) epoch <= ~epoch;
    end
    // -----------------------------------------
    // In-flight request counter
    // -----------------------------------------

    // A request increments the counter.
    // A response decrements it, even if stale.
    // Simultaneous request and response:
    // no net change.
    //
    // Redirect does not reset the counter
    // because old requests still return.

    always_ff @(posedge clk) begin
        if (rst) begin
            in_flight <= '0;
        end
        else begin
            case ({send_req, imem_resp_valid_i})

                2'b10: begin
                    in_flight <= in_flight + 1'b1;
                end

                2'b01: begin
                    in_flight <= in_flight - 1'b1;
                end

                default: begin
                    in_flight <= in_flight;
                end

            endcase
        end
    end

    
    // -----------------------------------------
    // Redirect draining control
    // -----------------------------------------

    // After a redirect, wait until all requests
    // from previous execution paths have returned.
    //
    // The in-flight counter continues tracking
    // responses during draining.

    always_ff @(posedge clk) begin
        if (rst) begin
            draining <= 1'b0;
        end
        else if (redirect_i) begin
            // Account for a response arriving on
            // the same cycle as the redirect.
            draining <= (in_flight >
                         (imem_resp_valid_i ? 1 : 0));
        end
        else if (draining &&
                 imem_resp_valid_i &&
                 in_flight == 1) begin

            // The final old response has returned.
            draining <= 1'b0;
        end
    end


    // -----------------------------------------
    // FIFO control
    // -----------------------------------------

    // Push only responses from current epoch.
    // Old-path instructions are discarded.
    
    // Only accept responses when not draining.
    // This prevents epoch wraparound from
    // accepting instructions from an old path.

    assign fifo_push = imem_resp_valid_i &&
                       (imem_resp_epoch_i == epoch) &&
                       !draining &&
                       !redirect_i &&
                       !rst;


    // Instruction is valid when FIFO is not empty.
    assign insn_valid_o = !fifo_empty &&
                          !redirect_i &&
                          !rst;

    // Pop only when pipeline accepts instruction.
    assign fifo_pop = insn_valid_o &&
                      insn_ready_i &&
                      !redirect_i;

    // Redirect flushes all buffered instructions.
    assign fifo_clear = redirect_i;

    // Supply oldest buffered instruction to CPU.
    assign insn_o    = fifo_head_insn;
    assign insn_pc_o = fifo_head_pc;

    // -----------------------------------------
    // Prefetch FIFO instantiation
    // -----------------------------------------

    prefetch_fifo #(
        .AWIDTH(AWIDTH),
        .DWIDTH(DWIDTH),
        .DEPTH(DEPTH)
    ) fifo_inst (
        .clk(clk),
        .rst(rst),

        // FIFO write interface
        .push_i(fifo_push),
        .push_insn_i(imem_resp_data_i),
        .push_pc_i(imem_resp_addr_i),

        // FIFO read and clear interface
        .pop_i(fifo_pop),
        .clear_i(fifo_clear),

        // FIFO status
        .empty_o(fifo_empty),
        .full_o(fifo_full),
        .count_o(fifo_count),

        // FIFO output
        .head_insn_o(fifo_head_insn),
        .head_pc_o(fifo_head_pc)
    );

endmodule : prefetch_unit

