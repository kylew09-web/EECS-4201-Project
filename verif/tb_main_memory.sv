`timescale 1ns/1ps
module tb_main_memory;
    localparam int LAT  = 3;                       // instruction latency (also run with 0 and 1)
    localparam int DLAT = 4;                       // data latency (also run with 0 and 50)
    localparam logic [31:0] BASE = 32'h0100_0000;

    logic clk = 0, rst = 1;
    always #5 clk = ~clk;

    // instruction request side (driven by the test)
    logic        req_valid = 0, req_epoch = 0;
    logic [31:0] req_addr  = '0;
    // instruction response side (checked by the test)
    logic        resp_valid, resp_epoch;
    logic [31:0] resp_addr, resp_data;
    // data port (loads and stores)
    logic [31:0] waddr = '0, wdata = '0;           // address and store data
    logic        wren  = 0;                        // store request
    logic        ren   = 0;                        // load request
    logic [31:0] rdata;                            // data_o
    logic        done;                             // dmem_done_o
    logic [31:0] rd_val;                           // value a load returned

    main_memory #(.LATENCY(LAT), .DLATENCY(DLAT), .BASE_ADDR(BASE)) hut (
        .clk(clk), .rst(rst),
        .imem_req_valid_i (req_valid),
        .imem_req_addr_i  (req_addr),
        .imem_req_epoch_i (req_epoch),
        .imem_resp_valid_o(resp_valid),
        .imem_resp_addr_o (resp_addr),
        .imem_resp_data_o (resp_data),
        .imem_resp_epoch_o(resp_epoch),
        .addr_i(waddr), .data_i(wdata), .bytelane_i(4'b1111),
        .memren_i(ren), .memwren_i(wren), .data_o(rdata),
        .dmem_done_o(done)
    );

    int cycle = 0;
    always @(posedge clk) cycle <= cycle + 1;

    int          sent_cycle [$];   // queue: cycle each request was sent
    logic [31:0] sent_addr  [$];   // queue: address of each request
    int          errors = 0;
    int          c, i;
    logic [31:0] a;

    // Instruction port: every response must come back LAT cycles later,
    // in order, with the right address, data and epoch
    always @(posedge clk) begin
        if (!rst && resp_valid) begin
            if (sent_addr.size() == 0) begin
                $display("FAIL: response with no request"); errors++;
            end
            else begin
                c = sent_cycle.pop_front();
                a = sent_addr.pop_front();
                i = (a - BASE) >> 2;
                if (cycle - c != LAT)               begin $display("FAIL: latency %0d", cycle - c);             errors++; end
                if (resp_addr != a)                 begin $display("FAIL: addr %h, expected %h", resp_addr, a); errors++; end
                if (resp_data != 32'hA000_0000 + i) begin $display("FAIL: data %h at %h", resp_data, a);        errors++; end
                if (resp_epoch != (i >= 4))         begin $display("FAIL: epoch wrong at %h", a);               errors++; end
            end
        end
    end

    // One load or store on the data port. Holds the request until dmem_done_o
    // (like the memory stage) and checks:
    //  - it finishes exactly DLAT cycles after it starts
    //  - a store doesn't change memory before it finishes
    // Calls run back to back, like lw after lw in the pipeline.
    task automatic data_access(input logic is_write, input logic [31:0] addr,
                               input logic [31:0] wd, output logic [31:0] rd);
        int          waited = 0;
        logic [31:0] old;
        waddr = addr; wdata = wd;
        wren  = is_write; ren = !is_write;
        #1;
        old = hut.main_memory[addr >> 2];
        while (!done) begin
            @(negedge clk); #1;
            waited++;
            if (is_write && hut.main_memory[addr >> 2] != old) begin
                $display("FAIL: store wrote memory before it finished"); errors++;
            end
        end
        rd = rdata;                            // load data is valid in the done cycle
        @(negedge clk);                        // the clock edge in between completes it
        wren = 0; ren = 0;
        if (waited != DLAT) begin
            $display("FAIL: access took %0d cycles, expected %0d", waited, DLAT); errors++;
        end
        if (is_write && hut.main_memory[addr >> 2] != wd) begin
            $display("FAIL: store to %h missing", addr); errors++;
        end
    endtask

    initial begin
        @(negedge clk);
        rst = 0;

        // preload word k = A000_000k using stores (tests store timing)
        for (int k = 0; k < 8; k++)
            data_access(1'b1, 4*k, 32'hA000_0000 + k, rd_val);

        // 8 back-to-back instruction requests
        for (int k = 0; k < 8; k++) begin
            req_valid = 1;
            req_addr  = BASE + 4*k;
            req_epoch = (k >= 4);
            sent_cycle.push_back(cycle);
            sent_addr.push_back(req_addr);
            @(negedge clk);
        end
        req_valid = 0;

        repeat (LAT + 2) @(negedge clk);
        if (sent_addr.size() != 0) begin
            $display("FAIL: %0d responses never came back", sent_addr.size()); errors++;
        end

        // loads: read every word back
        for (int k = 0; k < 8; k++) begin
            data_access(1'b0, 4*k, '0, rd_val);
            if (rd_val != 32'hA000_0000 + k) begin
                $display("FAIL: load %0d got %h", k, rd_val); errors++;
            end
        end

        // store then load the same address
        data_access(1'b1, 32'd8, 32'h1234_5678, rd_val);
        data_access(1'b0, 32'd8, '0, rd_val);
        if (rd_val != 32'h1234_5678) begin
            $display("FAIL: load after store got %h", rd_val); errors++;
        end

        if (errors == 0) $display("PASS (LATENCY = %0d, DLATENCY = %0d)", LAT, DLAT);
        else             $display("FAIL: %0d errors", errors);
        $finish;
    end
endmodule