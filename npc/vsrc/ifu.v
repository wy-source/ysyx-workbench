module ifu(
    input wire clk,
    input wire reset,
    output reg [31:0] pc
);

always @(posedge clk or posedge reset) begin
    if (reset) begin
        pc <= 32'h80000000;
    end else begin
        pc <= pc + 4;
    end
end

endmodule