module mem (
  input clk,
  input [31:0] mem_addr,
  input [31:0] mem_wdata,
  input mem_read,
  input mem_write,
  input [2:0] mem_mask,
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
    mem_rdata = npc_pmem_read(mem_addr, {5'b0, mem_mask});
  end else begin
    mem_rdata = 0;
  end
end

endmodule