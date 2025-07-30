import "DPI-C" function int npc_pmem_read(
    input int raddr, input byte rmask);

module instr_sram(
    input wire clk,
    input wire reset,
    input wire [31:0] addr,
    output reg [31:0] instr
);
    reg [31:0] data_reg;
    //reg [31:0] data_temp;

    always @(posedge clk) begin
        if (reset) begin
            //data_temp <= 32'b0;
            data_reg  <= 32'b0;
        end else begin
            //data_temp <= npc_pmem_read(addr, {5'b0, 3'b111});
            //data_reg  <= data_temp;     // Delay the output by one cycle
            data_reg <= npc_pmem_read(addr, {5'b0, 3'b111});
        end
        $display("instr_mem addr = %h, data_reg = %x", addr, data_reg);
    end

    assign instr = data_reg; // Assign the delayed data to output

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
    .mtvec(mtvec),
    .mepc(mepc),
    .pc(pc)
);

instr_sram u_instr_sram(
    .clk(clk),
    .reset(reset),
    .addr(pc),
    .instr(instr)
);

endmodule