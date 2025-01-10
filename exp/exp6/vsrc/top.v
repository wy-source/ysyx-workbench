module seg(
  input [3:0] b,
  output [7:0] o_seg
);

wire [7:0] segs [15:0];
assign segs[0] = 8'b11111101;
assign segs[1] = 8'b01100000;
assign segs[2] = 8'b11011010;
assign segs[3] = 8'b11110010;
assign segs[4] = 8'b01100110;
assign segs[5] = 8'b10110110;
assign segs[6] = 8'b10111110;
assign segs[7] = 8'b11100000;
assign segs[8] = 8'b11111110;
assign segs[9] = 8'b11110110;
assign segs[10] = 8'b11101110;
assign segs[11] = 8'b00111110;
assign segs[12] = 8'b10011100;
assign segs[13] = 8'b01111010;
assign segs[14] = 8'b10011110;
assign segs[15] = 8'b10001110;

assign o_seg = ~segs[b];

endmodule

module top(
  input reg btn,
  output reg [7:0] seg1,
  output reg [7:0] seg2
);

reg [7:0] a = 8'b00000001;
reg r;

assign r = a[4]^a[3]^a[2]^a[0];


always @(posedge btn) begin
  a <= {r, a[7:1]};
end

seg segA(.b(a[3:0]),.o_seg(seg1));
seg segB(.b(a[7:4]),.o_seg(seg2));

initial begin
    $monitor("At time %0t: btn = %b, a = %b, r = %b, seg1 = %b, seg2 = %b", 
             $time, btn, a, r, seg1, seg2);
end

endmodule
