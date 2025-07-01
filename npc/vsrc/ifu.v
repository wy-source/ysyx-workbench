import "DPI-C" function int npc_pmem_read(
    input int raddr, input byte rmask);
module instr_mem(
    input wire reset,
    input wire [31:0] addr,
    output reg [31:0] instr
);
    always @(*) begin
        if (reset)
            instr = 32'h00000000;
        else
            instr = npc_pmem_read(addr, {5'b0, 3'b111}); // Read 4 bytes (32 bits)
        //$display("instr_mem addr = %h, instr = %x", addr, instr);
    end
endmodule

module pc_update(
    input wire clk,
    input wire reset,
    input wire jump,
    input wire branch,
    input wire ecall,
    input wire [31:0] npc,
    input wire [31:0] mtvec,
    output reg [31:0] pc
);

always @(posedge clk) begin
    if (reset) begin
        pc <= 32'h80000000;
    end else begin
        if (jump || branch) begin
            pc <= npc;
        end else if (ecall) begin
            pc <= mtvec;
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

module ifu(
    input wire clk,
    input wire reset,
    input wire jump,
    input wire branch,
    input wire ecall,
    input wire [31:0] mtvec,
    input wire [31:0] npc,
    output reg [31:0] pc,
    output wire [31:0] instr
);

pc_update u_pc_update(
    .clk(clk),
    .reset(reset),
    .jump(jump),
    .branch(branch),
    .ecall(ecall),
    .npc(npc),
    .mtvec(mtvec),
    .pc(pc)
);

instr_mem u_instr_mem(
    .addr(pc),
    .reset(reset),
    .instr(instr)
);

endmodule