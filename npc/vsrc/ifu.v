import "DPI-C" function int npc_pmem_read(
    input int raddr, input byte rmask);
module instr_mem (
    input wire clk,
    input wire reset,
    output reg valid_o,
    input wire ready_i,
    input wire [31:0] addr,
    output reg [31:0] instr
);

reg [31:0] instr_p;
reg valid_p;
integer i;

always @(posedge clk) begin
    if (reset) begin
        instr_p <= 32'h0;
        instr <= 32'h0;
    end else begin
        if (ready_i) begin
            instr_p <= npc_pmem_read(addr, {5'b0, 3'b111});
            valid_p <= 1'b1;
        end else begin
            valid_p <= 1'b0;
        end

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
reg jump_p, branch_p, ecall_p, mret_p;
reg [31:0] npc_p, mtvec_p, mepc_p;

always @(posedge clk) begin
    if (reset) begin
        pc <= RESET_PC;
        req_o <= 1'b1;
        jump_p <= 1'b0;
        branch_p <= 1'b0;
        ecall_p <= 1'b0;
        mret_p <= 1'b0;
    end else begin
        if (ecall) begin
            ecall_p <= 1'b1;
            mtvec_p <= mtvec;
        end
        if (mret) begin
            mret_p <= 1'b1;
            mepc_p <= mepc;
        end
        if (jump) begin
            jump_p <= 1'b1;
            npc_p <= npc;
        end
        if (branch) begin
            branch_p <= 1'b1;
            npc_p <= npc;
        end
        if (cycle_done) begin
            if (ecall_p) begin
                pc <= mtvec_p;
                ecall_p <= 1'b0;
            end else if (mret_p) begin
                pc <= mepc_p;
                mret_p <= 1'b0;
            end else if (jump_p || branch_p) begin
                pc <= npc_p;
                jump_p <= 1'b0;
                branch_p <= 1'b0;
            end else begin
                pc <= pc + 4;
            end
            req_o <= 1'b1;
        end else begin
            req_o <= 1'b0;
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
    input wire mret,
    input wire [31:0] mtvec,
    input wire [31:0] npc,
    input wire [31:0] mepc,
    output reg [31:0] pc,
    output wire [31:0] instr,
    input wire cycle_done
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

reg valid, ready;
reg [31:0] instr_next;

assign ready = pc_req;

instr_mem u_instr_mem(
    .clk(clk),
    .addr(pc),
    .reset(reset),
    .valid_o(valid),
    .ready_i(ready),
    .instr(instr_next)
);

always@(*) begin
    instr = 32'h0;
    if (valid) begin
        instr = instr_next;
    end
end

endmodule