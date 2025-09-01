module arbiter #(
    parameter ADDR_WIDTH   = 32,
    parameter DATA_WIDTH   = 32,
    parameter NUM_UPSTREAM = 2
) (
    input clk,
    input reset,

    //up stream
    input wire [NUM_UPSTREAM-1:0] up_awvalid,
    output reg [NUM_UPSTREAM-1:0] up_awready,
    input wire [NUM_UPSTREAM-1:0][ADDR_WIDTH-1:0] up_awaddr,
    input wire [NUM_UPSTREAM-1:0] up_wvalid,
    output reg [NUM_UPSTREAM-1:0] up_wready,
    input wire [NUM_UPSTREAM-1:0][DATA_WIDTH-1:0] up_wdata,
    input wire [NUM_UPSTREAM-1:0][DATA_WIDTH/8-1:0] up_wstrb,
    output reg [NUM_UPSTREAM-1:0] up_bvalid,
    input wire [NUM_UPSTREAM-1:0] up_bready,
    input wire [NUM_UPSTREAM-1:0] up_arvalid,
    output reg [NUM_UPSTREAM-1:0] up_arready,
    input wire [NUM_UPSTREAM-1:0][ADDR_WIDTH-1:0] up_araddr,
    output reg [NUM_UPSTREAM-1:0] up_rvalid,
    input wire [NUM_UPSTREAM-1:0] up_rready,
    output reg [NUM_UPSTREAM-1:0][DATA_WIDTH-1:0] up_rdata,

    //down stream
    output wire                    down_awvalid,
    input  wire                    down_awready,
    output wire [  ADDR_WIDTH-1:0] down_awaddr,
    output wire                    down_wvalid,
    input  wire                    down_wready,
    output reg  [  DATA_WIDTH-1:0] down_wdata,
    output reg  [DATA_WIDTH/8-1:0] down_wstrb,
    input  wire                    down_bvalid,
    output reg                     down_bready,
    output reg                     down_arvalid,
    input  wire                    down_arready,
    output reg  [  ADDR_WIDTH-1:0] down_araddr,
    input  wire                    down_rvalid,
    output reg                     down_rready,
    input  wire [  DATA_WIDTH-1:0] down_rdata
);

  reg [NUM_UPSTREAM-1:0] grant;
  reg [NUM_UPSTREAM-1:0] request_valid;
  assign request_valid = up_awvalid | up_arvalid;

  always @(posedge clk) begin
    if (reset) begin
      grant <= {NUM_UPSTREAM{1'b0}};
    end else begin
      for (integer i = 0; i < NUM_UPSTREAM; i = i + 1) begin
        if (request_valid[i]) begin
          grant <= {NUM_UPSTREAM{1'b0}};
          grant[i] <= 1'b1;
          break;
        end
      end
    end
  end

  reg [NUM_UPSTREAM-1:0] b_grant_aw, b_grant_ar;
  reg [NUM_UPSTREAM-1:0] b_grant_aw_lock, b_grant_ar_lock;

  always @(posedge clk) begin
    if (reset) begin
      b_grant_aw_lock <= {NUM_UPSTREAM{1'b0}};
      b_grant_ar_lock <= {NUM_UPSTREAM{1'b0}};
    end else begin
      for (integer i = 0; i < NUM_UPSTREAM; i = i + 1) begin
        if (up_awvalid[i]) b_grant_aw_lock[i] <= 1'b1;
        if (up_arvalid[i]) b_grant_ar_lock[i] <= 1'b1;

        if (up_bvalid[i] && up_bready[i]) b_grant_aw_lock[i] <= 1'b0;
        if (up_rvalid[i] && up_rready[i]) b_grant_ar_lock[i] <= 1'b0;
      end
    end
  end

  assign b_grant_aw   = grant & (~b_grant_ar_lock);
  assign b_grant_ar   = grant & (~b_grant_aw_lock);

  assign down_awvalid = |(up_awvalid & b_grant_aw);
  assign down_arvalid = |(up_arvalid & b_grant_ar);

  always @(*) begin
    down_awaddr = 'x;
    down_wdata  = 'x;
    down_wstrb  = 'x;
    down_araddr = 'x;
    for (integer i = 0; i < NUM_UPSTREAM; i = i + 1) begin
      if (b_grant_aw[i]) begin
        down_awaddr = up_awaddr[i];
        down_wdata  = up_wdata[i];
        down_wstrb  = up_wstrb[i];
      end
      if (b_grant_ar[i]) begin
        down_araddr = up_araddr[i];
      end
    end
  end

  generate
    for (genvar i = 0; i < NUM_UPSTREAM; i = i + 1) begin : gen_master_if
      assign up_awready[i] = down_awready && b_grant_aw[i];
      assign up_wready[i]  = down_wready && b_grant_aw[i];
      assign up_bvalid[i]  = down_bvalid && b_grant_aw[i];
      assign down_bready   = up_bready[i] && b_grant_aw[i];

      assign up_arready[i] = down_arready && b_grant_ar[i];
      assign up_rvalid[i]  = down_rvalid && b_grant_ar[i];
      assign down_rready   = up_rready[i] && b_grant_ar[i];
    end
  endgenerate

endmodule
