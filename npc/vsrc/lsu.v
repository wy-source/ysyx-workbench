//`define LFSR_SIM_LSU
import "DPI-C" function void difftest_skip_ref();
module ysyx_24110012_lsu(
  input clk,
  input [31:0] mem_addr,
  input [2:0] mem_mask,
  input mem_r,
  input mem_sign_ext,
  output reg [31:0] mem_rdata,
  input mem_w,
  input [31:0] mem_wdata,

  // AR
  output reg [31:0] araddr,
  output reg arvalid,
  output reg [2:0] arsize,
  input wire arready,
  // R
  input wire [31:0] rdata,
  input wire rvalid,
  output reg rready,
  // AW
  output reg [31:0] awaddr,
  output reg awvalid,
  output reg [2:0] awsize,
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

reg [31:0] rdata_ext;
reg [2:0] mem_mask_p;
reg [31:0] mem_wdata_p;
reg [1:0] awaddr_off;
reg mem_sign_ext_p;

// the device(sram/flash) value is returned by 4byte aligned
wire [4:0] offset = {araddr[1:0], 3'b000};
wire [31:0] rdata_sh = rdata >> offset;

localparam SKIP_START = 32'h02000000;
localparam SKIP_R1    = 32'h0200ffff;
localparam SKIP_R2    = 32'h10000000;
localparam SKIP_END   = 32'h22000000;

always @(*) begin
  case (mem_mask_p)
    3'b001: begin // lb
      rdata_ext = mem_sign_ext_p ? {{24{rdata_sh[7]}}, rdata_sh[7:0]} : {24'b0, rdata_sh[7:0]};
      awsize = 3'b000;
      arsize = 3'b000;
    end
    3'b011: begin // lu
      rdata_ext = mem_sign_ext_p ? {{16{rdata_sh[15]}}, rdata_sh[15:0]} : {16'b0, rdata_sh[15:0]};
      awsize = 3'b001;
      arsize = 3'b001;
    end
    default: begin // lw
      rdata_ext = rdata;
      awsize = 3'b010;
      arsize = 3'b010;
    end
  endcase
end

`ifdef LFSR_SIM_LSU
reg [4:0] arvalid_lfsr = 5'b00101;
reg [4:0] arvalid_delay_cnt;
reg arvalid_start;

reg [4:0] rready_lfsr = 5'b00101;
reg [4:0] rready_delay_cnt;
reg rready_start;
`endif

always@(posedge clk) begin

  // Skip difftest for memory-mapped IO
  if ((araddr >= SKIP_START && araddr <= SKIP_R1) || (araddr >= SKIP_R2 && araddr <= SKIP_END)) begin
    difftest_skip_ref();
  end

  if (mem_r) begin
    if ((mem_addr[1:0] != 2'b00) || (mem_addr == 32'h3025ffe8)) begin
      $display(
        "[LSU][WARN] unaligned/specific read addr=0x%08h mask=%03b time=%0t",
        mem_addr, mem_mask, $time
      );
    end
    araddr <= mem_addr;
    mem_mask_p <= mem_mask;
    mem_sign_ext_p <= mem_sign_ext;
`ifdef LFSR_SIM_LSU
    arvalid_lfsr <= {arvalid_lfsr[3:0], arvalid_lfsr[2] ^ arvalid_lfsr[0]};
    arvalid_start <= 1'b1;
    arvalid_delay_cnt <= 5'b0;
`else
    arvalid <= 1'b1;
`endif
  end

`ifdef LFSR_SIM_LSU
  if (arvalid_start) begin
    arvalid_delay_cnt <= arvalid_delay_cnt + 1'b1;
    if (arvalid_delay_cnt == arvalid_lfsr) begin
      arvalid <= 1'b1;
      arvalid_start <= 1'b0;
      arvalid_delay_cnt <= 5'b0;
    end
  end
`endif

  if (arvalid && arready) begin
    arvalid <= 1'b0;
  end

  if (rvalid) begin
    mem_rdata <= rdata_ext;
    if ((mem_addr == 32'h3025ffe8)) begin
        $display("[LSU][INFO] read from 0x%08h, data_ext=0x%08h rdata=0x%08h time=%0t", mem_addr, rdata_ext, rdata, $time);
    end
    arvalid <= 1'b0;
`ifdef LFSR_SIM_LSU
    if (rready_start == 1'b0) begin
      rready_lfsr <= {rready_lfsr[3:0], rready_lfsr[2] ^ rready_lfsr[0]};
    end
    rready_start <= 1'b1;
`else
    rready <= 1'b1;
`endif
  end

`ifdef LFSR_SIM_LSU
  if (rready_start) begin
    rready_delay_cnt <= rready_delay_cnt + 1'b1;
    if (rready_delay_cnt == rready_lfsr) begin
      rready <= 1'b1;
      rready_start <= 1'b0;
      rready_delay_cnt <= 5'b0;
    end
  end
`endif

  if (rvalid && rready) begin
    rready <= 1'b0;
    araddr <= 32'b0;
    mem_mask_p <= 3'b000;
    mem_sign_ext_p <= 1'b0;
`ifdef LFSR_SIM_LSU
    arvalid_start <= 1'b0;
`endif
  end
end

`ifdef LFSR_SIM_LSU
reg [4:0] awvalid_lfsr = 5'b00110;
reg [4:0] awvalid_delay_cnt;
reg awvalid_start;

reg [4:0] wvalid_lfsr = 5'b00010;
reg [4:0] wvalid_delay_cnt;
reg wvalid_start;

reg [4:0] bready_lfsr = 5'b00011;
reg [4:0] bready_delay_cnt;
reg bready_start;
`endif

always@(posedge clk) begin

  // Skip difftest for memory-mapped IO
  if ((awaddr >= SKIP_START && awaddr <= SKIP_R1) || (awaddr >= SKIP_R2 && awaddr <= SKIP_END)) begin
    difftest_skip_ref();
  end

  if (mem_w) begin
    if (mem_addr[1:0] != 2'b00) begin
      $display(
        "[LSU][WARN] unaligned write addr=0x%08h mask=%03b data=0x%08h time=%0t",
        mem_addr, mem_mask, mem_wdata, $time
      );
    end
    awaddr <= mem_addr;
    awaddr_off <= mem_addr[1:0];
    mem_mask_p <= mem_mask;
    mem_wdata_p <= mem_wdata;
`ifdef LFSR_SIM_LSU
    awvalid_lfsr <= {awvalid_lfsr[3:0], awvalid_lfsr[2] ^ awvalid_lfsr[0]};
    awvalid_start <= 1'b1;
    awvalid_delay_cnt <= 5'b0;
`else
    awvalid <= 1'b1;
`endif
  end

`ifdef LFSR_SIM_LSU
  if (awvalid_start) begin
    awvalid_delay_cnt <= awvalid_delay_cnt + 1'b1;
    if (awvalid_delay_cnt == awvalid_lfsr) begin
      awvalid <= 1'b1;
      awvalid_start <= 1'b0;
      awvalid_delay_cnt <= 5'b0;
    end
  end
`endif

  if (awready && awvalid) begin
    wdata <= (mem_mask_p == 3'b111) ? mem_wdata_p:
      (mem_wdata_p << {awaddr_off, 3'b000});
    wstrb <= (mem_mask_p == 3'b111) ? 4'b1111 :
      ({1'b0, mem_mask_p} << awaddr_off);
    awvalid <= 1'b0;
`ifdef LFSR_SIM_LSU
    wvalid_start <= 1'b1;
    wvalid_lfsr <= {wvalid_lfsr[3:0], wvalid_lfsr[2] ^ wvalid_lfsr[0]};
    wvalid_delay_cnt <= 5'b0;
`else
    wvalid <= 1'b1;
`endif
  end

`ifdef LFSR_SIM_LSU
  if (wvalid_start) begin
    wvalid_delay_cnt <= wvalid_delay_cnt + 1'b1;
    if (wvalid_delay_cnt == wvalid_lfsr) begin
      wvalid <= 1'b1;
      wvalid_start <= 1'b0;
      wvalid_delay_cnt <= 5'b0;
    end
  end
`endif

  if (wvalid && wready) begin
    mem_mask_p <= 3'b000;
    mem_wdata_p <= 32'b0;
    wvalid <= 1'b0;
  end

  if (bvalid) begin
`ifdef LFSR_SIM_LSU
    // no handling for bresp now
    if (bready_start == 1'b0) begin
      bready_lfsr <= {bready_lfsr[3:0], bready_lfsr[2] ^ bready_lfsr[0]};
    end
    if (bready == 1'b0) begin
      bready_start <= 1'b1;
    end
`else
    bready <= 1'b1;
`endif
  end

`ifdef LFSR_SIM_LSU
  if (bready_start) begin
    bready_delay_cnt <= bready_delay_cnt + 1'b1;
    if (bready_delay_cnt == bready_lfsr) begin
      bready <= 1'b1;
      bready_start <= 1'b0;
      bready_delay_cnt <= 5'b0;
    end
  end
`endif

  if (bvalid && bready) begin
    bready <= 1'b0;
    awaddr <= 32'b0;
    awaddr_off <= 2'b0;
`ifdef LFSR_SIM_LSU
    awvalid_start <= 1'b0;
`endif
  end
end

endmodule
