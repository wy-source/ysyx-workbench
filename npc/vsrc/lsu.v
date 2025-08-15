module lsu(
  input clk,
  input mem_addr,
  input [2:0] mem_mask,
  input mem_r,
  input mem_sign_ext,
  output [31:0] mem_rdata
  input mem_w,
  input [31:0] mem_wdata,

  // AR
  output reg [31:0] araddr,
  output reg arvalid,
  input wire arready,
  // R
  input wire [31:0] rdata,
  input wire rvalid,
  output reg rready,
  // AW
  output reg [31:0] awaddr,
  output reg awrvalid,
  input wire awrready,
  // W
  output reg [31:0] wdata,
  output reg [3:0] wstrb,
  output reg wvalid,
  input wire wready,
  // B
  input wire [1:0] bresp,
  input wire bvalid,
  output wire bready
);

always(posedge clk) begin
  if (mem_r) begin
    araddr <= mem_addr;
    arvalid <= 1'b1;
  end
  if (arvalid && arready) begin
    arvalid <= 1'b0;
  end
  if (rvalid ) begin
    mem_rdata <= rdata;
    rready <= 1'b1;
    arready <= 1'b0;
  end else begin
    rready <= 1'b0;
  end
end

always(posedge clk) begin
  if (mem_w) begin
    awaddr <= mem_addr;
    wdata <= wdata;
    // TODO wstrb <= mem_mask;
    awrvalid <= 1'b1;
    wvalid <= 1'b1;
  end else if (awrready && wready) begin
    awrvalid <= 1'b0;
    wvalid <= 1'b0;
  end
end

endmodule
