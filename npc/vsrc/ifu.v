import "DPI-C" function int npc_pmem_read(
    input int raddr, input byte rmask);

module instr_sram(
    input wire clk,
    input wire reset,
    input wire [31:0] addr,
    output reg [31:0] instr
);
    reg [31:0] instr_itrm;

    always @(*) begin
        instr_itrm  = 32'b0;
        if (reset) begin
            instr_itrm  = 32'b0;
        end else begin
            instr_itrm = npc_pmem_read(addr, {5'b0, 3'b111});
        end
    end

    assign instr = instr_itrm; // Output the instruction
    // always @(posedge clk) begin
    //     instr <= instr_itrm;      // Assign the delayed data to output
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
    $display("jump: %b, branch: %b, ecall: %b, mret: %b, npc: 0x%h, pc: 0x%h", jump, branch, ecall, mret, npc, pc);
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

parameter IDLE  = 2'b00;
parameter W_RDY = 2'b01;
parameter RESET_PC = 32'h80000000; // Initial PC value

reg [1:0] state;
reg [1:0] state_n;

wire [31:0] pc_i;
wire [31:0] instr_i;

always@(posedge clk) begin
    if (reset) begin
        state <= IDLE;
    end else begin
        state <= state_n;
    end
end

always@(*) begin
    case (state)
        IDLE: begin
            if (valid_o) begin
                state_n = W_RDY;
            end else begin
                state_n = IDLE;
            end
        end
        W_RDY: begin
            if (rdy_i) begin
                state_n = IDLE;
            end else begin
                state_n = W_RDY;
            end
        end
        default: state_n = state;
    endcase
    $display("ifu state: %b, valid_o: %b, rdy_i: %b", state, valid_o, rdy_i);
end

always@(posedge clk) begin
    if (reset) begin
        valid_o <= 1'b1;
        pc <= RESET_PC;
        instr <= instr_i;
    end else begin
        if (state == IDLE) begin
            valid_o <= 1'b1;
            pc <= pc_i;
            instr <= instr_i;
        end else if (state == W_RDY && rdy_i) begin
            valid_o <= 1'b0;
        end
    end
end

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
    .pc(pc_i)
);

instr_sram u_instr_sram(
    .clk(clk),
    .reset(reset),
    .addr(pc_i),
    .instr(instr_i)
);

endmodule