import "DPI-C" function int npc_pmem_read(
    input int raddr, input byte rmask);

module instr_sram(
    input wire clk,
    input wire reset,
    input wire [31:0] addr,
    output reg [31:0] instr
);
    reg [31:0] instr_interm;

    always @(posedge clk) begin
        if (reset) begin
            instr_interm  <= 32'b0;
        end else begin
            instr_interm <= npc_pmem_read(addr, {5'b0, 3'b111});
        end
    end

    assign instr = instr_interm; // Output the instruction
    // always @(posedge clk) begin
    //     instr <= instr_interm;      // Assign the delayed data to output
    // end

endmodule

module pc_update(
    input wire clk,
    input wire reset,
    input wire jump,
    input wire branch,
    input wire ecall,
    input wire mret,
    input wire [31:0] npc,
    input wire [31:0] mtvec,
    input wire [31:0] mepc,
    output reg [31:0] pc
);

parameter RESET_PC = 32'h80000000; // Initial PC value

always @(posedge clk) begin
    if (reset) begin
        pc <= RESET_PC;
    end else begin
        if (ecall) begin
            pc <= mtvec;
        end else if (mret) begin
            pc <= mepc;
        end else if (jump || branch) begin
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

module ifu(
    input wire clk,
    input wire reset,
    input wire rdy_i,
    input wire jump,
    input wire branch,
    input wire ecall,
    input wire mret,
    input wire [31:0] mtvec,
    input wire [31:0] npc,
    input wire [31:0] mepc,
    output reg valid_o,
    output reg [31:0] pc,
    output wire [31:0] instr
);

reg [31:0] instr_n;
reg jump_n, branch_n, ecall_n, mret_n;
reg [31:0] mtvec_n, mepc_n, npc_n;

always@(posedge clk) begin
    if (reset) begin
        valid_o <= 1'b0;
    end else begin
        if (rdy_i) begin
            instr <= instr_n;
            jump_n <= jump;
            branch_n <= branch;
            ecall_n <= ecall;
            mret_n <= mret;
            mtvec_n <= mtvec;
            mepc_n <= mepc;
            npc_n <= npc;
            valid_o <= 1'b1;
        end else begin
            valid_o <= 1'b0;
        end
    end
end

pc_update u_pc_update(
    .clk(clk),
    .reset(reset),
    .jump(jump_n),
    .branch(branch_n),
    .ecall(ecall_n),
    .mret(mret_n),
    .npc(npc_n),
    .mtvec(mtvec_n),
    .mepc(mepc_n),
    .pc(pc)
);

instr_sram u_instr_sram(
    .clk(clk),
    .reset(reset),
    .addr(pc),
    .instr(instr_n)
);

endmodule