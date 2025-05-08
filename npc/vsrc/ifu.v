module ifu(
    input wire clk,
    input wire reset,
    input wire jump,
    input wire branch,
    input wire [31:0] npc,
    output reg [31:0] pc
);

always @(posedge clk or posedge reset) begin
    if (reset) begin
        pc <= 32'h80000000;
    end else begin
        if (jump || branch) begin
            pc <= npc;
        end else begin
            pc <= pc + 4;
        end
    end
end

// Function to get PC value from C++
export "DPI-C" function get_pc_npc;
function int get_pc_npc();
    return pc;
endfunction

endmodule