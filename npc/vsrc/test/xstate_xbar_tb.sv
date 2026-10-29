`timescale 1ns/1ps

module tb_xstate_xbar;
`ifdef NPC
  localparam integer NUM_MASTERS = 3;
  localparam logic [31:0] MEMORY = 32'h80000000;
`else
  localparam integer NUM_MASTERS = 2;
  localparam logic [31:0] MEMORY = 32'h30000000;
`endif
  reg clk = 0;
  always #5 clk = ~clk;
  reg s_awvalid = 0, s_wvalid = 0, s_bready = 0;
  reg s_arvalid = 0, s_rready = 0;
  reg [31:0] s_awaddr = 0, s_araddr = 0;
  reg [2:0] s_awsize = 1, s_arsize = 2;
  reg [31:0] s_wdata = 32'h12345678;
  reg [3:0] s_wstrb = 4'b1010;
  reg [1:0] s_arburst = 1;
  reg [7:0] s_arlen = 3;
  wire s_awready, s_wready, s_bvalid, s_arready, s_rvalid, s_rlast;
  wire [1:0] s_bresp;
  wire [31:0] s_rdata;
  wire [NUM_MASTERS-1:0] m_awvalid, m_wvalid, m_bready, m_arvalid, m_rready;
  reg [NUM_MASTERS-1:0] m_awready = '1, m_wready = '1, m_bvalid = '1;
  reg [NUM_MASTERS-1:0] m_arready = '1, m_rvalid = '1, m_rlast = '1;
  wire [NUM_MASTERS-1:0][31:0] m_awaddr, m_wdata, m_araddr;
  wire [NUM_MASTERS-1:0][2:0] m_awsize, m_arsize;
  wire [NUM_MASTERS-1:0][3:0] m_wstrb;
  wire [NUM_MASTERS-1:0][1:0] m_arburst;
  wire [NUM_MASTERS-1:0][7:0] m_arlen;
  reg [NUM_MASTERS-1:0][1:0] m_bresp;
  reg [NUM_MASTERS-1:0][31:0] m_rdata;
  integer checks = 0;

  ysyx_24110012_xbar #(.NUM_MASTERS(NUM_MASTERS)) dut (.*);

  task automatic check(input logic condition, input string description);
    if (condition !== 1'b1) $fatal(1, "xbar: %s", description);
    checks = checks + 1;
  endtask

  task automatic check_known;
    check((^{s_awready, s_wready, s_bvalid, s_bresp, s_arready,
             s_rvalid, s_rdata, s_rlast, m_awvalid, m_wvalid, m_bready,
             m_arvalid, m_rready, m_awaddr, m_awsize, m_wdata, m_wstrb,
             m_araddr, m_arsize, m_arburst, m_arlen}) !== 1'bx,
          "known address has no X outputs");
  endtask

  task automatic mapped(input logic [31:0] address, input integer endpoint);
    reg [NUM_MASTERS-1:0] selected;
    selected = 1 << endpoint;
    s_awaddr = address;
    s_araddr = address;
    {s_awvalid, s_wvalid, s_bready, s_arvalid, s_rready} = '1;
    #1;
    check(m_awvalid === selected && m_wvalid === selected &&
          m_bready === selected && m_arvalid === selected && m_rready === selected,
          $sformatf("endpoint %0d one-hot routing", endpoint));
    check({s_awready, s_wready, s_bvalid, s_arready, s_rvalid, s_rlast} === 6'b111111,
          "selected endpoint handshakes");
    check(s_bresp === m_bresp[endpoint] && s_rdata === m_rdata[endpoint],
          "selected response payload");
    for (integer port_index = 0; port_index < NUM_MASTERS; port_index++) begin
      check(m_awaddr[port_index] === (port_index == endpoint ? address : 32'b0) &&
            m_awsize[port_index] === (port_index == endpoint ? s_awsize : 3'b0) &&
            m_wdata[port_index] === (port_index == endpoint ? s_wdata : 32'b0) &&
            m_wstrb[port_index] === (port_index == endpoint ? s_wstrb : 4'b0),
            "write payload routing");
      check(m_araddr[port_index] === (port_index == endpoint ? address : 32'b0) &&
            m_arsize[port_index] === (port_index == endpoint ? s_arsize : 3'b0) &&
            m_arburst[port_index] === (port_index == endpoint ? s_arburst : 2'b0) &&
            m_arlen[port_index] === (port_index == endpoint ? s_arlen : 8'b0),
            "read burst payload routing");
    end
    m_awready[endpoint] = 0;
    m_wready[endpoint] = 0;
    m_bvalid[endpoint] = 0;
    m_arready[endpoint] = 0;
    m_rvalid[endpoint] = 0;
    m_rlast[endpoint] = 0;
    #1;
    check({s_awready, s_wready, s_bvalid, s_arready, s_rvalid, s_rlast} === 6'b0,
          "other endpoints cannot bypass selected backpressure");
    m_awready = '1;
    m_wready = '1;
    m_bvalid = '1;
    m_arready = '1;
    m_rvalid = '1;
    m_rlast = '1;
    {s_awvalid, s_wvalid, s_bready, s_arvalid, s_rready} = '0;
    #1;
    check({m_awvalid, m_wvalid, m_bready, m_arvalid, m_rready} === '0,
          "mapped idle does not issue requests");
    check_known();
  endtask

  task automatic unmapped;
    #1;
    check({m_awvalid, m_wvalid, m_bready, m_arvalid, m_rready} === '0,
          "unmapped request/response-ready outputs are zero");
    check({s_awready, s_wready, s_bvalid, s_arready, s_rvalid, s_rlast} === 6'b0,
          "unmapped ready/valid outputs ignore all downstream ones");
    check(s_bresp === 2'b11 && s_rdata === 32'b0, "unmapped response defaults");
    check_known();
  endtask

  initial begin
    for (integer endpoint = 0; endpoint < NUM_MASTERS; endpoint++) begin
      m_bresp[endpoint] = 2'(endpoint);
      m_rdata[endpoint] = 32'habcdef00 + endpoint;
    end
    unmapped();
    {s_awvalid, s_wvalid, s_bready, s_arvalid, s_rready} = '1;
    unmapped();
    mapped(MEMORY, 0);
    mapped(32'h02000000, 1);
`ifdef NPC
    mapped(32'ha00003f8, 2);
`endif
    s_awaddr = MEMORY;
    s_araddr = 32'h02000000;
    {s_awvalid, s_wvalid, s_bready, s_arvalid, s_rready} = '1;
    #1;
    check(m_awvalid === {{(NUM_MASTERS-1){1'b0}}, 1'b1} &&
          m_arvalid === (NUM_MASTERS'(1) << 1) &&
          s_bresp === m_bresp[0] && s_rdata === m_rdata[1],
          "read/write address decoders are independent");
    $display("xbar: PASS (%0d checks)", checks);
    $finish;
  end

  initial begin
    #1000;
    $fatal(1, "xbar timeout");
  end
endmodule
