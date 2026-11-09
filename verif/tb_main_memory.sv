`timescale 1ns/1ps
module tb_main_memory;
    localparam int LAT = 3;                        // also run with 0 and 1
    localparam logic [31:0] BASE = 32'h0100_0000;

    logic clk = 0, rst = 1;
    always #5 clk = ~clk;

    // request side (driven by the test)
    logic        req_valid = 0, req_epoch = 0;
    logic [31:0] req_addr  = '0;
    // response side (checked by the test)
    logic        resp_valid, resp_epoch;
    logic [31:0] resp_addr, resp_data;
    // data write port, only used to preload memory
    logic [31:0] waddr = '0, wdata = '0;
    logic        wren  = 0;

    main_memory #(.LATENCY(LAT), .BASE_ADDR(BASE)) hut (
        .clk(clk), .rst(rst),
        .imem_req_valid_i (req_valid),
        .imem_req_addr_i  (req_addr),
        .imem_req_epoch_i (req_epoch),
        .imem_resp_valid_o(resp_valid),
        .imem_resp_addr_o (resp_addr),
        .imem_resp_data_o (resp_data),
        .imem_resp_epoch_o(resp_epoch),
        .addr_i(waddr), .data_i(wdata), .bytelane_i(4'b1111),
        .memren_i(1'b0), .memwren_i(wren), .data_o()
    );

      int cycle = 0;
    always @(posedge clk) cycle <= cycle + 1;

    int          sent_cycle [$];   // queue: cycle each request was sent
    logic [31:0] sent_addr  [$];   // queue: address of each request
    int          errors = 0;
    int          c, i;
    logic [31:0] a;

    always @(posedge clk) begin
        if (!rst && resp_valid) begin
            if (sent_addr.size() == 0) begin
                $display("FAIL: response with no request"); errors++;
            end
            else begin
                c = sent_cycle.pop_front();
                a = sent_addr.pop_front();
                i = (a - BASE) >> 2;
                if (cycle - c != LAT)              begin $display("FAIL: latency %0d", cycle - c);         errors++; end
                if (resp_addr != a)                begin $display("FAIL: addr %h, expected %h", resp_addr, a); errors++; end
                if (resp_data != 32'hA000_0000 + i) begin $display("FAIL: data %h at %h", resp_data, a);  errors++; end
                if (resp_epoch != (i >= 4))        begin $display("FAIL: epoch wrong at %h", a);           errors++; end
            end
        end
    end

        initial begin
        @(negedge clk);
        rst = 0;

        // preload word i = A000_000i
        for (int k = 0; k < 8; k++) begin
            waddr = 4*k; wdata = 32'hA000_0000 + k; wren = 1;
            @(negedge clk);
        end
        wren = 0;

        // 8 back-to-back requests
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
        if (errors == 0) $display("PASS (LATENCY = %0d)", LAT);
        else             $display("FAIL: %0d errors", errors);
        $finish;
    end
endmodule