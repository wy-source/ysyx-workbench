`ifdef NPC

`ifndef __ICARUS__
`ifndef SYNTHESIS
import "DPI-C" function int npc_pmem_read(
  input int  raddr,
  input byte rmask
);
import "DPI-C" function void npc_pmem_write(
  input int  waddr,
  input int  wdata,
  input byte wmask
);
`endif
`endif

module ysyx_24110012_mem (
  input clk,
  input reset,

  // AR
  input wire [31:0] araddr,
  input wire arvalid,
  input wire [7:0] arlen,
  output reg arready,

  // R
  output reg [31:0] rdata,
  output reg rvalid,
  output reg rlast,
  input wire rready,

  // AW
  input wire [31:0] awaddr,
  input wire awvalid,
  output reg awready,

  // W
  input wire [31:0] wdata,
  input wire [3:0] wstrb,
  input wire wvalid,
  output reg wready,

  // B
  output reg [1:0] bresp,
  output reg bvalid,
  input wire bready
);

`ifdef __ICARUS__
  localparam integer MEM_BYTES = 4 * 1024 * 1024;
  localparam integer MEM_WORDS = MEM_BYTES/4;
  reg [31:0] mem_iverilog [0:MEM_WORDS-1];  // 4KB memory
  reg [1023:0] mem_file;

  function automatic [31:0] le_word;
    input [31:0] w;
    begin
      le_word = {w[7:0], w[15:8], w[23:16], w[31:24]};
    end
  endfunction

`ifndef SYNTHESIS
  initial begin
    integer i;
    for (i = 0; i < MEM_WORDS; i = i + 1) begin
      mem_iverilog[i] = 32'b0;
    end
    if (!$value$plusargs("mem=%s", mem_file)) mem_file = "build/mem_iverilog.txt";
    $readmemh(mem_file, mem_iverilog);
    for (i = 0; i < MEM_WORDS; i = i + 1) begin
      mem_iverilog[i] = le_word(mem_iverilog[i]);
    end
    $display("MEM INIT %m addr=803fffc4 index=ffff1 data=%08h",
             mem_iverilog[20'hffff1]);
  end
`endif
`endif

  // mem write operation which requires all 4 byte aligned
`ifndef SYNTHESIS
    // assert (awaddr[1:0] == 2'b00) else
    //   $error("awaddr is %h not 4-byte aligned.", awaddr);
`endif
  localparam S_W_IDLE = 2'b00, S_W_AW = 2'b01, S_W_W = 2'b10, S_W_B = 2'b11;
  reg [1:0] w_state, w_next_state;

  always @(posedge clk) begin
    if (reset) begin
        w_state <= S_W_IDLE;
    end else begin
        w_state <= w_next_state;
    end
  end

  always @(*) begin
    case (w_state)
      S_W_IDLE: begin
        if (awvalid) begin
          w_next_state = S_W_AW;
        end else begin
          w_next_state = S_W_IDLE;
        end
      end
      S_W_AW: begin
        if (awvalid && awready) begin
          w_next_state = S_W_W;
        end else begin
          w_next_state = S_W_AW;
        end
      end
      S_W_W: begin
        if (wvalid && wready) begin
          w_next_state = S_W_B;
        end else begin
          w_next_state = S_W_W;
        end
      end
      S_W_B: begin
        if (bready) begin
          w_next_state = S_W_IDLE;
        end else begin
          w_next_state = S_W_B;
        end
      end
      default: w_next_state = S_W_IDLE;
    endcase
  end

   always @(posedge clk) begin
    if (reset) begin
      awready <= 1'b0;
      wready  <= 1'b0;
      bvalid  <= 1'b0;
      bresp   <= 2'b00;
    end else begin
      case (w_state)
        S_W_IDLE: begin
          awready <= 1'b0;
          wready  <= 1'b0;
          bvalid  <= 1'b0;
          bresp   <= 2'b00;
        end
        S_W_AW: begin
          awready <= 1'b1;
          if (awvalid && awready) begin
            awready <= 1'b0;
          end
        end
        S_W_W: begin
          wready <= 1'b1;
          if (wvalid && wready) begin
`ifndef __ICARUS__
`ifndef SYNTHESIS
            npc_pmem_write(awaddr, wdata, {4'b0, wstrb});
`endif
`else
            if (wstrb[0]) mem_iverilog[awaddr[21:2]][7:0]   <= wdata[7:0];
            if (wstrb[1]) mem_iverilog[awaddr[21:2]][15:8]  <= wdata[15:8];
            if (wstrb[2]) mem_iverilog[awaddr[21:2]][23:16] <= wdata[23:16];
            if (wstrb[3]) mem_iverilog[awaddr[21:2]][31:24] <= wdata[31:24];
`endif
            wready <= 1'b0;
            awready <= 1'b0;
          end
        end
        S_W_B: begin
          bvalid  <= 1'b1;  // indicate write response is valid
          bresp   <= 2'b00;  // OKAY response
          if (bvalid && bready) begin
            bvalid <= 1'b0;  // clear bvalid when bready is asserted
          end
        end
      endcase
    end
  end

// mem read operation only supports 4-byte aligned read
  localparam S_IDLE = 2'b00, S_AR = 2'b01, S_R = 2'b10;
  reg [1:0] state, next_state;
  reg [7:0] r_cnt;
  reg [7:0] len_reg;
  reg [31:0] read_addr;
  reg mem_r_active;

  always @(posedge clk) begin
    if (reset) begin
      state <= S_IDLE;
    end else begin
      state <= next_state;
    end
  end

  always @(*) begin
    case (state)
      S_IDLE: begin
        if (arvalid && !mem_r_active) begin
          next_state = S_AR;
        end else begin
          next_state = S_IDLE;
        end
      end
      S_AR: begin
        if (arvalid && arready) begin
          next_state = S_R;
        end else begin
          next_state = S_AR;
        end
      end
      S_R: begin
        if (rlast) begin
          next_state = S_IDLE;
        end else begin
          next_state = S_R;
        end
      end
      default: next_state = S_IDLE;
    endcase
  end

  always @(posedge clk) begin
    if (reset) begin
      mem_r_active <= 1'b0;
    end else begin
      if (state == S_IDLE && arvalid && !mem_r_active) begin
        mem_r_active <= 1'b1;
      end else if (state == S_R && rlast) begin
        mem_r_active <= 1'b0;
      end
    end
  end

  always @(posedge clk) begin
    if (reset) begin
      r_cnt <= 8'b0;
      len_reg <= 8'b0;
      read_addr <= 32'b0;
    end else begin
      case (state)
        S_IDLE: begin
          r_cnt <= 8'b0;
          len_reg <= 8'b0;
          arready <= 1'b0;
          rvalid <= 1'b0;
          rlast  <= 1'b0;
          rdata <= 32'b0;
        end
        S_AR: begin
          arready <= 1'b1;
          if (arvalid && arready) begin
            len_reg <= arlen;
            read_addr <= araddr;
            arready <= 1'b0;
          end
        end
        S_R: begin
          if (!rlast) begin
            rvalid <= 1'b1;
`ifndef __ICARUS__
`ifndef SYNTHESIS
            rdata <= npc_pmem_read(read_addr, {5'b0, 3'b111});
`endif
`else
            rdata <= mem_iverilog[read_addr[21:2]];
`endif
          end
          if (rready) begin
            rlast  <= (r_cnt == len_reg);
          end
          if (rvalid && rready) begin
            rvalid <= 1'b0;
            r_cnt <= r_cnt + 8'd1;
            read_addr <= read_addr + 32'd4;
            rdata <= 32'b0;
          end
        end
        default: begin
          r_cnt <= 8'b0;
          len_reg <= 8'b0;
          read_addr <= 32'b0;
          arready <= 1'b0;
          rvalid <= 1'b0;
          rlast  <= 1'b0;
        end
      endcase
    end
  end

endmodule

module ysyxSoCFull (
  input clock,
  input reset,
  input io_interrupt
);

  // AXI master
  wire        io_master_awready;
  wire        io_master_awvalid;
  wire [31:0] io_master_awaddr;
  wire [ 3:0] io_master_awid;
  wire [ 7:0] io_master_awlen;
  wire [ 2:0] io_master_awsize;
  wire [ 1:0] io_master_awburst;
  wire        io_master_wready;
  wire        io_master_wvalid;
  wire [31:0] io_master_wdata;
  wire [ 3:0] io_master_wstrb;
  wire        io_master_wlast;
  wire        io_master_bready;
  wire        io_master_bvalid;
  wire [ 1:0] io_master_bresp;
  wire [ 3:0] io_master_bid;
  wire        io_master_arready;
  wire        io_master_arvalid;
  wire [31:0] io_master_araddr;
  wire [ 3:0] io_master_arid;
  wire [ 7:0] io_master_arlen;
  wire [ 2:0] io_master_arsize;
  wire [ 1:0] io_master_arburst;
  wire        io_master_rready;
  wire        io_master_rvalid;
  wire [ 1:0] io_master_rresp;
  wire [31:0] io_master_rdata;
  wire        io_master_rlast;
  wire [ 3:0] io_master_rid;

  // AXI slave (unused in NPC top)
  wire        io_slave_awready;
  wire        io_slave_wready;
  wire        io_slave_bvalid;
  wire [ 1:0] io_slave_bresp;
  wire [ 3:0] io_slave_bid;
  wire        io_slave_arready;
  wire        io_slave_rvalid;
  wire [ 1:0] io_slave_rresp;
  wire [31:0] io_slave_rdata;
  wire        io_slave_rlast;
  wire [ 3:0] io_slave_rid;

  assign io_master_bid   = 4'b0;
  assign io_master_rresp = 2'b00;
  assign io_master_rid   = 4'b0;

  ysyx_24110012 cpu (
  .clock       (clock),
  .reset       (reset),
  .io_interrupt(io_interrupt),

  .io_master_awready(io_master_awready),
  .io_master_awvalid(io_master_awvalid),
  .io_master_awaddr (io_master_awaddr),
  .io_master_awid   (io_master_awid),
  .io_master_awlen  (io_master_awlen),
  .io_master_awsize (io_master_awsize),
  .io_master_awburst(io_master_awburst),

  .io_master_wready(io_master_wready),
  .io_master_wvalid(io_master_wvalid),
  .io_master_wdata (io_master_wdata),
  .io_master_wstrb (io_master_wstrb),
  .io_master_wlast (io_master_wlast),

  .io_master_bready(io_master_bready),
  .io_master_bvalid(io_master_bvalid),
  .io_master_bresp (io_master_bresp),
  .io_master_bid   (io_master_bid),

  .io_master_arready(io_master_arready),
  .io_master_arvalid(io_master_arvalid),
  .io_master_araddr (io_master_araddr),
  .io_master_arid   (io_master_arid),
  .io_master_arlen  (io_master_arlen),
  .io_master_arsize (io_master_arsize),
  .io_master_arburst(io_master_arburst),

  .io_master_rready(io_master_rready),
  .io_master_rvalid(io_master_rvalid),
  .io_master_rresp (io_master_rresp),
  .io_master_rdata (io_master_rdata),
  .io_master_rlast (io_master_rlast),
  .io_master_rid   (io_master_rid),

  .io_slave_awready(io_slave_awready),
  .io_slave_awvalid(1'b0),
  .io_slave_awaddr (32'b0),
  .io_slave_awid   (4'b0),
  .io_slave_awlen  (8'b0),
  .io_slave_awsize (3'b0),
  .io_slave_awburst(2'b0),

  .io_slave_wready(io_slave_wready),
  .io_slave_wvalid(1'b0),
  .io_slave_wdata (32'b0),
  .io_slave_wstrb (4'b0),
  .io_slave_wlast (1'b0),

  .io_slave_bready(1'b0),
  .io_slave_bvalid(io_slave_bvalid),
  .io_slave_bresp (io_slave_bresp),
  .io_slave_bid   (io_slave_bid),

  .io_slave_arready(io_slave_arready),
  .io_slave_arvalid(1'b0),
  .io_slave_araddr (32'b0),
  .io_slave_arid   (4'b0),
  .io_slave_arlen  (8'b0),
  .io_slave_arsize (3'b0),
  .io_slave_arburst(2'b0),

  .io_slave_rready(1'b0),
  .io_slave_rvalid(io_slave_rvalid),
  .io_slave_rresp (io_slave_rresp),
  .io_slave_rdata (io_slave_rdata),
  .io_slave_rlast (io_slave_rlast),
  .io_slave_rid   (io_slave_rid)
  );

  ysyx_24110012_mem my_mem (
  .clk    (clock),
  .reset  (reset),
  .araddr (io_master_araddr),
  .arvalid(io_master_arvalid),
  .arlen  (io_master_arlen),
  .arready(io_master_arready),
  .rdata  (io_master_rdata),
  .rvalid (io_master_rvalid),
  .rlast  (io_master_rlast),
  .rready (io_master_rready),
  .awaddr (io_master_awaddr),
  .awvalid(io_master_awvalid),
  .awready(io_master_awready),
  .wdata  (io_master_wdata),
  .wstrb  (io_master_wstrb),
  .wvalid (io_master_wvalid),
  .wready (io_master_wready),
  .bresp  (io_master_bresp),
  .bvalid (io_master_bvalid),
  .bready (io_master_bready)
  );

endmodule

`endif
