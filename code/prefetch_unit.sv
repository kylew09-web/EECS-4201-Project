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
    parameter int AWIDTH = 32, // address width is 32 bits
    parameter int DWIDTH = 32, // Instruction data width is 32 bits
    parameter logic [AWIDTH-1:0] BASEADDR = 32'h0100_0000,
    parameter int DEPTH = 4,
    parameter bit PF_DRAIN = 1'b1 // Drain on by DEFAULT

)(
    input  logic clk, rst,

    // Signals sent from controller to memory
    output logic                imem_req_valid_o, // New instruction requested
    output logic [AWIDTH-1:0]   imem_req_addr_o, // Address of the requested 
    output logic                imem_req_epoch_o, // execution path associated with request

    // Signlas received from memory to controller 
    input  logic                imem_resp_valid_i, // an instruction returned    
    input  logic [AWIDTH-1:0]   imem_resp_addr_i, // address of the returned
    input  logic [DWIDTH-1:0]   imem_resp_data_i, // actual data
    input  logic                imem_resp_epoch_i, // epoch associated with the returned

    // Signals sent from prefetcher to pipeline 
    output logic                insn_valid_o, // instruction available for pop
    output logic [DWIDTH-1:0]   insn_o, // oldest instruction 
    output logic [AWIDTH-1:0]   insn_pc_o, // pc associated with the insturction 

    // singals from processor
    input  logic                insn_ready_i, // pipeline ready to receive instruction 
    input  logic                redirect_i, // processor has requested a change in the instruction execution path 
    input  logic [AWIDTH-1:0]   redirect_pc_i // target address of the redirect path 
);

    localparam int COUNT_WIDTH = $clog2(DEPTH + 1); // calculates how many bits are required represent counter values

    logic [AWIDTH-1:0] prefetch_pc; // Address of the next instruction request

    logic [COUNT_WIDTH-1:0] in_flight; // Number of requests awaiting responses
    
    logic epoch;  // Current instruction generation path

    logic [COUNT_WIDTH-1:0] stale_pending; // Number of outstanding requests from invalidated paths.

    logic draining; // Indicates whether new requests must wait for stale responses.

    logic send_req; // Memory request control

    // FIFO signals
    logic fifo_empty; // buffer empty 
    logic fifo_full; // buffer full 
    logic [COUNT_WIDTH-1:0] fifo_count;

    logic fifo_push;
    logic fifo_pop;
    logic fifo_clear;

    logic [DWIDTH-1:0] fifo_head_insn; // oldest instruction in buffer
    logic [AWIDTH-1:0] fifo_head_pc; // address associated with it

    // -----------------------------------------
    // Memory request generation
    // -----------------------------------------

    // Slots already promised: FIFO entries + requests still in memory.
    // A pop this cycle frees a slot now, so it is credited straight away.

    int unsigned reserved_slots;

    assign reserved_slots = int'(fifo_count)
                          + int'(in_flight)
                          - int'(fifo_pop);

    // Send only if the response will have a slot, never on a redirect
    // cycle, and not while old-path requests are still draining.
    assign send_req = !rst && !redirect_i && !draining
                    && (reserved_slots < DEPTH);


    assign imem_req_valid_o = send_req; // communicates controllers requet decision to memory 
    assign imem_req_addr_o  = prefetch_pc; // requested instruction address is current prefetch pc
    assign imem_req_epoch_o = epoch; // attaches current epoch to outgoing request

    // TODO: Predecode JAL instructions and redirect prefetch_pc early.
    // Consider a 2-bit epoch and additional stale-response handling.

    // TODO: Use a branch target buffer (BTB) to predict branches
    // instead of always fetching PC + 4.

    // -----------------------------------------
    // Prefetch PC and epoch control
    // -----------------------------------------

    always_ff @(posedge clk) begin : prefetch_pc_reg
        if (rst)            prefetch_pc <= BASEADDR; // If reset, initialize prefetfch pc to starting address
        else if (redirect_i) prefetch_pc <= redirect_pc_i; // If redirect, replace current prefetch pc with target provided by processor 
        else if (send_req)   prefetch_pc <= prefetch_pc + AWIDTH'(4); // if request issued, increment by 4 (PC+4)
    end

    // Epoch flips on every redirect so old path responses can be dropped
    always_ff @(posedge clk) begin : epoch_reg
        if(rst)         epoch <= 1'b0; // 0 on reset
        else if (redirect_i) epoch <= ~epoch; // flip if redirect 
    end
    
    // -----------------------------------------
    // In-flight request counter
    // -----------------------------------------

    // Total outstanding memory requests, including both
    // current-path and stale requests awaiting responses.

    always_ff @(posedge clk) begin
        if (rst) begin
            in_flight <= '0; // if reset, counter = 0 
        end
        else begin
            case ({send_req, imem_resp_valid_i}) // two bit signals into one, first bit is request issued, second response 

                2'b10: begin
                    in_flight <= in_flight + 1'b1; // 10, increment
                end

                2'b01: begin
                    in_flight <= in_flight - 1'b1; // 01, decrement
                end

                default: begin
                    in_flight <= in_flight; // remaining cases, 11, 00 
                end

            endcase
        end
    end

    // -----------------------------------------
    // Redirect draining control
    // -----------------------------------------

    // Memory returns responses in request order.
    // After a redirect, all outstanding requests
    // belong to invalidated execution paths.

    always_ff @(posedge clk) begin
        if (rst) begin
            stale_pending <= '0;
        end
        else if (redirect_i) begin 
            stale_pending <= in_flight
            - COUNT_WIDTH'(imem_resp_valid_i); // Response may return during the same cycle as redirect 
        end
        else if (imem_resp_valid_i && stale_pending != '0) begin // memory response return, stale request remaining
            stale_pending <= stale_pending - 1'b1; // decrement
        end
    end

    // Draining is a compile-time selectable policy. 
    assign draining = PF_DRAIN && 
        (stale_pending != '0); 

    // -----------------------------------------
    // FIFO control
    // -----------------------------------------

    // Accept only responses belonging to the current path.
    // The stale counter also protects against epoch wraparound.

    // 5 Conditions need to be satisfied 
    assign fifo_push = imem_resp_valid_i && // 1. memory must have returned an instruction 
        (stale_pending == '0) && // 2. No outstadning stale response ahead of current path resposne
        (imem_resp_epoch_i == epoch) && // 3. epoch must matched returned instruction 
                   !redirect_i && // 4. no redirect
                   !rst; // 5. no reset

    // Instruction is valid when FIFO is not empty.
    assign insn_valid_o = !fifo_empty && // at least one instruction in fifo 
                          !redirect_i && // no redirect 
                          !rst; // no reset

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

// -----------------------------------------
// Verification assertions
// -----------------------------------------

// exist for the sole reason to verify that the prefetch controller behaves correctly during simulation without adding unnecessasry hardware to the processor
    
`ifndef SYNTHESIS

always @(posedge clk) begin
    if (!rst) begin

        // FIFO capacity must never be exceeded.
        assert (int'(fifo_count) +
                int'(in_flight) <= DEPTH)
            else $fatal(1, "FIFO capacity exceeded");

        // Stale requests are a subset of outstanding requests.
        assert (stale_pending <= in_flight)
            else $fatal(1, "Invalid stale request count");

        // A response must correspond to a request.
        assert (!imem_resp_valid_i ||
                in_flight != 0 || send_req)
            else $fatal(1, "Unexpected memory response");

        // Stale responses must never enter the FIFO.
        assert (!(fifo_push && stale_pending != 0))
            else $fatal(1, "Stale response accepted");

        // Redirect must prevent requests and FIFO writes.
        assert (!(redirect_i && (send_req || fifo_push)))
            else $fatal(1, "Operation during redirect");

        // Draining must prevent new memory requests.
        assert (!(draining && send_req))
            else $fatal(1, "Request issued during draining");

        // FIFO overflow protection.
        assert (!(fifo_full && fifo_push && !fifo_pop))
            else $fatal(1, "FIFO overflow");

    end
end

`endif

endmodule : prefetch_unit

