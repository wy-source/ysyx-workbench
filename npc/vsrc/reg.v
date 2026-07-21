module Reg #(WIDTH = 1, RESET_VAL = 0) (
  input clk,
  input rst,
  input [WIDTH-1:0] din,
  output reg [WIDTH-1:0] dout,
  input wen
);
  always @(posedge clk) begin
    if (rst) dout <= RESET_VAL;
    else if (wen) dout <= din;
  end
endmodule

module ysyx_24110012_GPR_CSR_File #(
  GPR_ADDR_WIDTH = 1,
  GPR_DATA_WIDTH = 1,
  CSR_ADDR_WIDTH = 1,
  CSR_DATA_WIDTH = 1,
  MASTER_INDEX_WIDTH = 1
) (
  input clk,
  input reset,
  input csr_wen,

  input [GPR_ADDR_WIDTH-1:0] waddr,
  input [GPR_DATA_WIDTH-1:0] w_from_exu,
  input [GPR_DATA_WIDTH-1:0] w_from_mem,
  input [GPR_DATA_WIDTH-1:0] w_from_csr,
  input wen,
  input wb_sel,
  input io_r_done,
  input [GPR_ADDR_WIDTH-1:0] raddr1, raddr2,
  output [GPR_DATA_WIDTH-1:0] rdata1, rdata2, rdata_x,
  output reg reg_done,

  input [CSR_ADDR_WIDTH-1:0] csr_addr,
  input [CSR_DATA_WIDTH-1:0] csr_wdata,
  input [CSR_DATA_WIDTH-1:0] epc,
  input [2:0] func3,
  input ecall,
  output reg [CSR_DATA_WIDTH-1:0] csr_rdata,
  output csr_w_done,
  output csr_r_done
);

  // GPR registers
  reg [GPR_DATA_WIDTH-1:0] rf [2**GPR_ADDR_WIDTH-1:0];
  reg wb_sel_p, wen_p;
  reg [GPR_ADDR_WIDTH-1:0] waddr_p;

  // write
  always @(posedge clk) begin
    reg_done <= 1'b0;
    if (wen) begin
      if (waddr == {GPR_ADDR_WIDTH{1'b0}}) begin
        rf[waddr] <= {GPR_DATA_WIDTH{1'b0}};
        reg_done <= 1'b1;
      end else if (wb_sel == 1'b1) begin
         if (io_r_done == 1'b0) begin
             // wb_sel means write back from mem, but io_r_done is not ready,
             // so here we need to wait for mem read to complete.
             wen_p <= 1'b1;
             wb_sel_p <= 1'b1;
             waddr_p <= waddr;
         end else begin
             rf[waddr] <= w_from_mem;
             reg_done <= 1'b1;
         end
      end else begin
        rf[waddr] <= w_from_exu;
        reg_done <= 1'b1;
      end
    end else if (csr_wen == 1'b1) begin
        rf[waddr] <= w_from_csr;
        reg_done <= 1'b1;
    end

    if (wen_p) begin
      if ((io_r_done)&& wb_sel_p) begin
            rf[waddr_p] <= w_from_mem;
            wen_p <= 1'b0;
            wb_sel_p <= 1'b0;
            reg_done <= 1'b1;
            waddr_p <= {GPR_ADDR_WIDTH{1'b0}};
      end
    end
  end

  // read
  assign rdata1 = (raddr1 == 0) ? {GPR_DATA_WIDTH{1'b0}} : rf[raddr1];
  assign rdata2 = (raddr2 == 0) ? {GPR_DATA_WIDTH{1'b0}} : rf[raddr2];
  assign rdata_x = rf[{GPR_ADDR_WIDTH{1'b0}} + 10];


  // CSR registers
  parameter CSR_MVENDORID = 12'hF11;
  parameter CSR_MARCHID = 12'hF12;
  parameter CSR_MSTATUS = 12'h300;
  parameter CSR_MTVEC   = 12'h305;
  parameter CSR_MEPC    = 12'h341;
  parameter CSR_MCAUSE  = 12'h342;
  parameter CSR_MSTATUS_DIFF = 32'h00001800;
  parameter [CSR_DATA_WIDTH-1:0] CSR_MVENDORID_VAL = 32'h79737978;
  parameter [CSR_DATA_WIDTH-1:0] CSR_MARCHID_VAL = 32'h24110012;

  reg [CSR_DATA_WIDTH-1:0] csr_mstatus;
  reg [CSR_DATA_WIDTH-1:0] csr_mtvec;
  reg [CSR_DATA_WIDTH-1:0] csr_mepc;
  reg [CSR_DATA_WIDTH-1:0] csr_mcause;

  wire or_op;
  assign or_op = (func3 == 3'b010);

  always @(posedge clk) begin
    if (reset) begin
      csr_mstatus   <= CSR_MSTATUS_DIFF;
      csr_w_done    <= 1'b0;
    end else begin
      csr_w_done <= 1'b0;
      if (ecall) begin
        csr_mepc <= epc;                // set mepc to current pc on ecall
        csr_mcause <= {28'b0, 4'b1011}; // set mcause to 1 for ecall
        csr_w_done <= 1'b1;
      end else if (csr_wen) begin
      case (csr_addr)
        CSR_MSTATUS: begin
          csr_mstatus <= (or_op == 1'b1) ? (csr_mstatus | csr_wdata) : (csr_wdata);
        end
        CSR_MTVEC  :
          csr_mtvec <= (or_op == 1'b1) ? (csr_mtvec | csr_wdata) : (csr_wdata);
        CSR_MEPC   :
          csr_mepc <= (or_op == 1'b1) ? (csr_mepc | csr_wdata) : (csr_wdata);
        CSR_MCAUSE : begin
          csr_mcause <= (or_op == 1'b1) ? (csr_mcause | csr_wdata) : (csr_wdata);
        end
        default    : ;
      endcase
      csr_w_done <= 1'b1;
      end
    end
  end

  always @(*) begin
    if (ecall) begin
      csr_rdata = csr_mtvec;
      csr_r_done = 1'b0;
    end else begin
    case (csr_addr)
      CSR_MSTATUS: csr_rdata = CSR_MSTATUS_DIFF;
      CSR_MTVEC  : csr_rdata = csr_mtvec;
      CSR_MEPC   : csr_rdata = csr_mepc;
      CSR_MCAUSE : csr_rdata = csr_mcause;
      CSR_MVENDORID : csr_rdata = CSR_MVENDORID_VAL;
      CSR_MARCHID : csr_rdata = CSR_MARCHID_VAL;
      default    : csr_rdata = {CSR_DATA_WIDTH{1'b0}};
    endcase
    csr_r_done = 1'b1;
    end
  end



`ifndef SYNTHESIS
  // DPI-C function to access rf
  export "DPI-C" function get_gpr_npc;

  // Task to provide rf value to C++
  function int get_gpr_npc(input int index);
    if (index == 0) begin
      return 0; // return 0 for x0
    end else if (index >= 0 && index < 2**GPR_ADDR_WIDTH) begin
      return rf[index];
    end else begin
      return 0; // Return 0 for invalid index
    end
  endfunction
`endif

`ifndef SYNTHESIS
  // DPI-C function to access csr
  export "DPI-C" function get_csr_npc;

  // Task to provide csr value to C++
  function int get_csr_npc(input int index);
    case (index)
      0: return csr_mstatus;
      1: return csr_mtvec;
      2: return csr_mepc;
      3: return csr_mcause;
      default: return 0;
    endcase
  endfunction
`endif

endmodule
