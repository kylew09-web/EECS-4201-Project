
    // -----------------------------------------
    // Prefetch controller internal registers
    // -----------------------------------------

    // Address of the next instruction to request
    logic [AWIDTH-1:0] prefetch_pc;

    // Number of outstanding memory requests
    logic [$clog2(DEPTH+1)-1:0] in_flight;

    // Current instruction generation
    logic epoch;

    // FIFO occupancy, provided by Rohit's module
    logic [$clog2(DEPTH+1)-1:0] fifo_count;

    // Request handshake
    logic send_req;

    // -----------------------------------------
    // Memory request generation
    // -----------------------------------------

    assign send_req = !rst &&
                      !redirect_i &&
                      (fifo_count + int'(in_flight) < DEPTH);

    assign imem_req_valid_o = send_req;
    assign imem_req_addr_o  = prefetch_pc;
    assign imem_req_epoch_o = epoch;

    // -----------------------------------------
    // Prefetch PC and epoch
    // -----------------------------------------

    always_ff @(posedge clk) begin
        if (rst) begin
            prefetch_pc <= BASEADDR;
            epoch       <= 1'b0;
        end
        else if (redirect_i) begin
            prefetch_pc <= redirect_pc_i;
            epoch       <= ~epoch;
        end
        else if (send_req) begin
            prefetch_pc <= prefetch_pc + AWIDTH'(4);
        end
    end

