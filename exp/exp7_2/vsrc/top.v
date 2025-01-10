module top(
input clk,
input rst,
input reg ps2_clk,
input reg ps2_data,
output reg [7:0] seg0,
output reg [7:0] seg1,
output reg [7:0] seg2,
output reg [7:0] seg3,
output reg [7:0] seg4,
output reg [7:0] seg5,
output reg [15:0] ledr
);

/* ps2_keyboard interface signals */
//reg clk,clrn;
wire [7:0] data;
wire ready,overflow;
wire nextdata_n;

//assign nextdata_n = 0;

ps2_keyboard inst(
    .clk(clk),
    .clrn(~rst),
    .ps2_clk(ps2_clk),
    .ps2_data(ps2_data),
    .data(data),
    .ready(ready),
    .nextdata_n(nextdata_n),
    .overflow(overflow)
);

key_display display_inst(
  .clk(clk),
  .data(data),
  .ready(ready),
  .overflow(overflow),
  .nextdata_n(nextdata_n),
  .ledr(ledr),
  .seg0(seg0),
  .seg1(seg1),
  .seg2(seg2),
  .seg3(seg3),
  .seg4(seg4),
  .seg5(seg5)
);

endmodule
