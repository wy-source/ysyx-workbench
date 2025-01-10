module top(
  input [3:0] a,
  input [3:0] b,
  input [2:0] btn,
  output reg [3:0] res,
  output reg carry,
  output overflow,
  output less
);

always @(*) begin
    carry = 0;
    overflow = 0;
    less = 0;
    case(btn)
      3'b000: begin
        {carry, res} = a + b;
        overflow = (a[3] == b[3])&&(res[3] != a[3]);
      end
      3'b001: begin
        {carry, res} = a + (~{1'b0, b} + 1);
        overflow = (a[3] == b[3])&&(res[3] != a[3]);
      end
      3'b010:
        res = ~a;
      3'b011:
        res = a & b;
      3'b100:
        res = a | b;
      3'b101:
        res = a ^ b;
      3'b110: begin
        {carry, res} = a + b;
        overflow = (a[3] == b[3])&&(res[3] != a[3]);
        less = res[3]^overflow;
      end
      3'b111:
        res = {3'b000, (a == b)};
      default:
        res = 4'b0000;
    endcase
 
end

endmodule
