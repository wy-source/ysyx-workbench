module Reg #(WIDTH = 1, RESET_VAL = 0) (
  input clk,
  input rst,
  input [WIDTH-1:0] din,
  output reg [WIDTH-1:0] dout,
  input wen
);
  always @(posedge clk) begin
    if (rst) dout <= RESET_VAL;
    else if (wen) dout <= din;
  end
endmodule

module RegisterFile #(ADDR_WIDTH = 1, DATA_WIDTH = 1) (
  input clk,
  input [ADDR_WIDTH-1:0] waddr,
  input [DATA_WIDTH-1:0] wdata,
  input wen,
  input [ADDR_WIDTH-1:0] raddr1, raddr2, raddr_x,
  output [DATA_WIDTH-1:0] rdata1, rdata2, rdata_x
);
  reg [DATA_WIDTH-1:0] rf [2**ADDR_WIDTH-1:0];
  // write
  always @(posedge clk) begin
    if (wen) rf[waddr] <= wdata;
  end
  // read
  assign rdata1 = (raddr1 == 0) ? {DATA_WIDTH{1'b0}} : rf[raddr1];
  assign rdata2 = (raddr2 == 0) ? {DATA_WIDTH{1'b0}} : rf[raddr2];
  assign rdata_x = (raddr_x == 0) ? {DATA_WIDTH{1'b0}} : rf[raddr_x];

  // DPI-C function to access rf
  export "DPI-C" function get_gpr_npc;

  // Task to provide rf value to C++
  function int get_gpr_npc(input int index);
    if (index >= 0 && index < 2**ADDR_WIDTH) begin
      return rf[index];
    end else begin
      return 0; // Return 0 for invalid index
    end
  endfunction

  // DPI-C function to access rf
  export "DPI-C" function set_gpr_npc;

  // Task to configure rf value from C++
  function int set_gpr_npc(input int index, input int value);
    if (index >= 0 && index < 2**ADDR_WIDTH) begin
      rf[index] = value;
      return 1; // Return 1 for success
    end else begin
      return 0; // Return 0 for invalid index
    end
  endfunction

endmodule
