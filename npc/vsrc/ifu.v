import "DPI-C" function int npc_pmem_read(
    input int raddr, input byte rmask);
module instr_mem (
    input wire clk,
    input wire reset,
    output reg valid_o,
    input wire ready_i,
    input wire req_i,
    input wire [31:0] addr,
    output reg [31:0] instr
);

reg [31:0] instr_p, instr_pp;
reg valid_p, valid_pp;
integer i;

always @(posedge clk) begin
    if (reset) begin
        instr_pp <= 32'h0;
        instr_p <= 32'h0;
        instr <= 32'h0;
    end else begin
        if (req_i) begin
            instr_pp <= npc_pmem_read(addr, {5'b0, 3'b111});
            valid_pp <= 1'b1;
        end else begin
            valid_pp <= 1'b0;
        end

        instr_p <= instr_pp;
        valid_p <= valid_pp;
 
        instr <= instr_p;
        valid_o <= valid_p;
    end
end
endmodule

module pc_update(
    input wire clk,
    input wire reset,
    input wire jump,
    input wire branch,
    input wire ecall,
    input wire mret,
    input wire cycle_done,
    input wire [31:0] npc,
    input wire [31:0] mtvec,
    input wire [31:0] mepc,
    output reg req_o,
    output reg [31:0] pc
);

parameter RESET_PC = 32'h80000000; // Initial PC value

always @(posedge clk) begin
    if (reset) begin
        pc <= RESET_PC;
        req_o <= 1'b1;
    end else if (cycle_done) begin
        if (ecall) begin
            pc <= mtvec;
        end else if (mret) begin
            pc <= mepc;
        end else if (jump || branch) begin
            pc <= npc;
        end else begin
            pc <= pc + 4;
        end
        req_o <= 1'b1;
    end else begin
        req_o <= 1'b0;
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
    input wire mret,
    input wire [31:0] mtvec,
    input wire [31:0] npc,
    input wire [31:0] mepc,
    output reg [31:0] pc,
    output wire [31:0] instr
);

wire pc_req;
pc_update u_pc_update(
    .clk(clk),
    .reset(reset),
    .jump(jump),
    .branch(branch),
    .ecall(ecall),
    .mret(mret),
    .npc(npc),
    .cycle_done(cycle_done),
    .mtvec(mtvec),
    .mepc(mepc),
    .req_o(pc_req),
    .pc(pc)
);

reg valid, ready, cycle_done;
reg [31:0] instr_next;

instr_mem u_instr_mem(
    .clk(clk),
    .addr(pc),
    .reset(reset),
    .valid_o(valid),
    .ready_i(ready),
    .req_i(pc_req),
    .instr(instr_next)
);

assign ready = 1'b1;  // always ready
always@(*) begin
    instr = 32'h0;
    cycle_done = 1'b0;
    if (valid) begin
        instr = instr_next;
        cycle_done = 1'b1;
    end else begin
        cycle_done = 1'b0;
    end
end

endmodule