module mem (
  input clk,
  input [31:0] mem_addr,
  input [31:0] mem_wdata,
  input mem_read,
  input mem_write,
  input [2:0] mem_mask,
  input mem_sign_ext,   // 1 means to ext, 0 means to zero
  output reg [31:0] mem_rdata
);

import "DPI-C" function int npc_pmem_read(
  input int raddr, input byte rmask);
import "DPI-C" function void npc_pmem_write(
  input int waddr, input int wdata, input byte wmask);

always @(posedge clk) begin
  if (mem_write) begin
    npc_pmem_write(mem_addr, mem_wdata, {5'b0, mem_mask});
  end
end

always @(*) begin
  if (mem_read) begin
    int raw_data;
    raw_data = npc_pmem_read(mem_addr, {5'b0, mem_mask});

    case (mem_mask)
      3'b001: // 1 byte
        mem_rdata = mem_sign_ext ? {{24{raw_data[7]}}, raw_data[7:0]} : {24'b0, raw_data[7:0]};
      3'b011: // 2 byte
        mem_rdata = mem_sign_ext ? {{16{raw_data[15]}}, raw_data[15:0]} : {16'b0, raw_data[15:0]};
      3'b111: // 4 byte
        mem_rdata = raw_data; // no need to ext
      default:
        mem_rdata = 0; //default
    endcase
  end else begin
    mem_rdata = 0;
  end
end

endmodule