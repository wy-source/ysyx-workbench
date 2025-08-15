module mem (
  input clk,
  input [31:0] mem_addr,
  input [31:0] wdata,
  input ren,
  input wen,
  input [2:0] mem_mask,
  input mem_sign_ext,   // 1 means to ext, 0 means to zero
  output reg [31:0] rdata,
  output mem_w_done,
  output mem_r_done
);

import "DPI-C" function int npc_pmem_read(
  input int raddr, input byte rmask);
import "DPI-C" function void npc_pmem_write(
  input int waddr, input int wdata, input byte wmask);

reg r_done, w_done;
// mem write operation
always @(posedge clk) begin
  w_done <= 1'b0; // default not done
  if (wen) begin
    reg [1:0] byte_offset;
    byte_offset = mem_addr[1:0];

    case (mem_mask)
      3'b001: begin // sb
        npc_pmem_write(mem_addr, wdata << (byte_offset * 8), 8'h1 << byte_offset);
      end
      3'b011: begin // sh
        if (byte_offset <= 2'b10) begin
          npc_pmem_write(mem_addr, wdata << (byte_offset * 8), 8'h3 << byte_offset);
        end
      end
      3'b111: begin // sw
        if (byte_offset == 2'b00) begin
          npc_pmem_write(mem_addr, wdata, 8'hf);
        end
      end
      default: begin
        npc_pmem_write(mem_addr, 0, 0);
      end
    endcase
    w_done <= 1'b1;
  end
end

assert property (@(posedge clk) mem_mask == 3'b111) else $error("mem mask should be 3'b111 for read operation");
// mem read operation
always @(posedge clk) begin
  r_done <= 1'b0; // default not done
  if (ren) begin
    reg [31:0] raw_data1, raw_data2;
    reg [1:0] byte_offset;
    byte_offset = mem_addr[1:0];
    raw_data1 = npc_pmem_read(mem_addr, {5'b0, mem_mask});

    case (mem_mask)
      3'b001: begin // lb
        rdata = mem_sign_ext ?
          {{24{raw_data1[byte_offset*8+7]}}, raw_data1[byte_offset*8 +: 8]} :
          {24'b0, raw_data1[byte_offset*8 +: 8]};
      end
      3'b011: begin // lh
        if (byte_offset <= 2'b10) begin
          // not cross boundary
          rdata = mem_sign_ext ?
            {{16{raw_data1[byte_offset*8+15]}}, raw_data1[byte_offset*8 +: 16]} :
            {16'b0, raw_data1[byte_offset*8 +: 16]};
        end
      end
      3'b111: begin // lw
        if (byte_offset == 2'b00) begin
          rdata = raw_data1;
        end
      end
      default: rdata = 0;
    endcase
    r_done <= 1'b1;
  end else begin
    rdata = 0;
  end
end

assign mem_w_done = w_done;
assign mem_r_done = r_done;

endmodule