module top(
  input [1:0] x0,
  input [1:0] x1,
  input [1:0] x2,
  input [1:0] x3,
  input [1:0] y,
  output [1:0] f
);
// f0 or f1 needs to be set when x[y] is selected by y, so | is used here
  assign f[0] = (x0[0]&~y[1]&~y[0])|(x1[0]&~y[1]&y[0])|(x2[0]&y[1]&~y[0])|(x3[0]&y[1]&y[0]);
  assign f[1] = (x0[1]&~y[1]&~y[0])|(x1[1]&~y[1]&y[0])|(x2[1]&y[1]&~y[0])|(x3[1]&y[1]&y[0]);
endmodule
