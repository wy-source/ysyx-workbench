module seg(
  input [2:0] b,
  output [7:0] o_seg
);

wire [7:0] segs [7:0];
assign segs[0] = 8'b11111101;
assign segs[1] = 8'b01100000;
assign segs[2] = 8'b11011010;
assign segs[3] = 8'b11110010;
assign segs[4] = 8'b01100110;
assign segs[5] = 8'b10110110;
assign segs[6] = 8'b10111110;
assign segs[7] = 8'b11100000;

assign o_seg = ~segs[b];

endmodule

module top(
  input [7:0] raw,
  input en,
  output reg [2:0] res, // res is used to show led light
  output ind,           // used to show any bit is set
  output [7:0] seg      // used to show numbers with seg
);

seg my_seg(.b(res), .o_seg(seg));

integer i;

  always @(raw or en) begin
    if (en) begin
      res = 0;
      for( i = 0; i <= 7; i = i+1)
          if(raw[i] == 1)  res = i[2:0];
    end
    else  res = 0;
  end

assign ind = raw[0] | raw [1]| raw [2]| raw [3]| raw [4]| raw [5]| raw [6]| raw [7];


endmodule
