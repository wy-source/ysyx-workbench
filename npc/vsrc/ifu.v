import "DPI-C" function int npc_pmem_read(
    input int raddr, input byte rmask);
module instr_mem (
    input wire clk,
    input wire reset,

    // AR
    input wire [31:0] araddr,
    input wire arvalid,
    output reg arready,

    // R
    output reg [31:0] rdata,
    output reg rvalid,
    input wire rready,

    // AW
    input wire [31:0] awaddr,
    input wire awvalid,
    output reg awready,

    // W
    input reg [31:0] wdata,
    input wire [3:0] wstrb,
    input wire wvalid,
    output reg wready,

    // B
    output reg [1:0] bresp,
    output reg bvalid,
    input wire bready

);

reg [31:0] addr_p;

assign awready = 1'b0;
assign wready = 1'b0;
assign bresp = 2'b00;
assign bvalid = 1'b0;

always @(posedge clk) begin
    if (reset) begin
        arready <= 1'b0;
        rdata <= 32'h0;
        rvalid <= 1'b0;
        bvalid <= 1'b0;
    end else begin
        if (arvalid) begin
            arready <= 1'b1;
            addr_p <= araddr;
        end else begin
            arready <= 1'b0;
        end
        if (arvalid && arready) begin
            rdata <= npc_pmem_read(addr_p, {5'b0, 3'b111});
            rvalid <= 1'b1;
            arready <= 1'b0;
        end
        if (rready && rvalid) begin
            rvalid <= 1'b0;
            rdata <= 32'b0;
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
    input wire cycle_done,
    input wire [31:0] npc,
    input wire [31:0] mtvec,
    input wire [31:0] mepc,
    output reg [31:0] instr,
    // AR
    output reg [31:0] araddr,
    output reg arvalid,
    input wire arready,
    // R
    input wire [31:0] rdata,
    input wire rvalid,
    output reg rready,

    // AW
    output reg [31:0] awaddr,
    output reg awvalid,
    input wire awready,

    // W
    output reg [31:0] wdata,
    output reg [3:0] wstrb,
    output reg wvalid,
    input wire wready,

    // B
    input wire [1:0] bresp,
    input wire bvalid,
    output wire bready
);

parameter RESET_PC = 32'h80000000; // Initial PC value
reg jump_p, ecall_p;
reg [31:0] npc_p, mtvec_p;
reg [31:0] pc;
reg pc_req;

assign awaddr = 32'b0;
assign awvalid = 1'b0;
assign wdata = 32'b0;
assign wstrb = 4'b0;
assign wvalid = 1'b0;
assign bready = 1'b0;

assign araddr = pc;

assert property (@(posedge clk) awready == 1'b0) else
  $error("AWR should be 0 in PC update module");

reg [4:0] arvalid_lfsr = 5'b00101;
reg [4:0] arvalid_delay_cnt;
reg arvalid_start;

always @(posedge clk) begin
    instr <= 32'b0;
    if (pc_req) begin
       arvalid_lfsr <= {arvalid_lfsr[3:0], arvalid_lfsr[2] ^ arvalid_lfsr[0]};
       arvalid_start <= 1'b1;
       arvalid_delay_cnt <= 5'b0;
    end
    if (arvalid_start) begin
      arvalid_delay_cnt <= arvalid_delay_cnt + 1'b1;
      if (arvalid_delay_cnt == arvalid_lfsr) begin
        arvalid <= 1'b1;
        arvalid_start <= 1'b0;
        arvalid_delay_cnt <= 5'b0;
      end
    end
    if (arvalid && arready) begin
        rready <= 1'b1;
        arvalid <= 1'b0;
    end else begin
        rready <= 1'b0;
    end
    if (rvalid && rready) begin
        instr <= rdata;
        rready <= 1'b0;
    end
end

always @(posedge clk) begin
    if (reset) begin
        pc <= RESET_PC;
        pc_req <= 1'b1;
        jump_p <= 1'b0;
        ecall_p <= 1'b0;
    end else begin
        if (ecall) begin
            ecall_p <= 1'b1;
            mtvec_p <= mtvec;
        end
        if (jump) begin
            jump_p <= 1'b1;
            npc_p <= npc;
        end

        if (cycle_done) begin
            if (ecall_p) begin
                pc <= mtvec_p;
                ecall_p <= 1'b0;
            end else if (mret) begin
                pc <= mepc;
            end else if (jump_p) begin
                pc <= npc_p;
                jump_p <= 1'b0;
            end else if (branch) begin
                pc <= npc;
            end else begin
                pc <= pc + 4;
            end
            pc_req <= 1'b1;
        end else begin
            pc_req <= 1'b0;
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
    input wire cycle_done,
    output wire [31:0] instr
);

// AR/R
wire [31:0] araddr, rdata;
wire arvalid, arready, rvalid, rready;

// AW/W/B
wire [31:0] awaddr,wdata;
wire awvalid, awready, wvalid, wready, bvalid, bready;
wire [3:0] wstrb;
wire [1:0] bresp;

assign pc = araddr;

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
    .instr(instr),
    .araddr(araddr),
    .arvalid(arvalid),
    .arready(arready),
    .rdata(rdata),
    .rvalid(rvalid),
    .rready(rready),
    .awaddr(awaddr),
    .awvalid(awvalid),
    .awready(awready),
    .wdata(wdata),
    .wstrb(wstrb),
    .wvalid(wvalid),
    .wready(wready),
    .bresp(bresp),
    .bvalid(bvalid),
    .bready(bready)
);

instr_mem u_instr_mem(
    .clk(clk),
    .reset(reset),
    .araddr(araddr),
    .arvalid(arvalid),
    .arready(arready),
    .rdata(rdata),
    .rvalid(rvalid),
    .rready(rready),
    .awaddr(awaddr),
    .awvalid(awvalid),
    .awready(awready),
    .wdata(wdata),
    .wstrb(wstrb),
    .wvalid(wvalid),
    .wready(wready),
    .bresp(bresp),
    .bvalid(bvalid),
    .bready(bready)
);

endmodule