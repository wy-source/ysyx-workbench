import "DPI-C" function int npc_pmem_read(
    input int raddr, input byte rmask);
module instr_mem # (
    parameter LATENCY = 1
)(
    input wire clk,
    input wire reset,
    output reg valid_o,
    input wire ready_i,
    input wire [31:0] addr,
    output reg [31:0] instr
);

// used to simulate with delay of LATENCY cycles
reg [31:0] addr_p [0:LATENCY-1];
reg        valid_p [0:LATENCY-1];
integer i;

    always @(posedge clk) begin
        if (reset) begin
            for (i = 0; i < LATENCY; i = i + 1) begin
                addr_p[i] <= 32'h0; 
                valid_p[i] <= 1'b0;
            end
            instr <= 32'h00000000;
        end else begin
            addr_p[0] <= addr;
            valid_p[0] <= ~valid_p[0];
            for (i = 1; i < LATENCY; i = i + 1) begin
                addr_p[i] <= addr_p[i-1];
                valid_p[i] <= valid_p[i-1];
            end
            if (valid_p[LATENCY-1] && ready_i) begin
                instr <= npc_pmem_read(addr_p[LATENCY-1], {5'b0, 3'b111});
                valid_o <= 1'b1;
            end else begin
                instr <= 32'h00000000;
                valid_o <= 1'b0;
            end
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
    input wire valid,
    input wire [31:0] npc,
    input wire [31:0] mtvec,
    input wire [31:0] mepc,
    output reg [31:0] pc
);

parameter RESET_PC = 32'h80000000; // Initial PC value

always @(posedge clk) begin
    if (reset) begin
        pc <= RESET_PC;
    end else if (valid) begin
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

pc_update u_pc_update(
    .clk(clk),
    .reset(reset),
    .jump(jump),
    .branch(branch),
    .ecall(ecall),
    .mret(mret),
    .npc(npc),
    .valid(pc_valid), 
    .mtvec(mtvec),
    .mepc(mepc),
    .pc(pc)
);

reg valid, ready, pc_valid;
reg [31:0] instr_next;

instr_mem u_instr_mem(
    .clk(clk),
    .addr(pc),
    .reset(reset),
    .valid_o(valid),
    .ready_i(ready),
    .instr(instr_next)
);

assign ready = 1'b1;  // always ready
always@(posedge clk) begin
    if (reset) begin
        instr <= 32'h00000000;
    end else begin
        if (valid && ready) begin
           instr <= instr_next;
           pc_valid <= 1'b1;
        end else begin
           pc_valid <= 1'b0;
        end
    end 
end

endmodule