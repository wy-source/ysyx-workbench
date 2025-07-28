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

// import "DPI-C" function int npc_pmem_read(
//   input int raddr, input byte rmask);
// import "DPI-C" function void npc_pmem_write(
//   input int waddr, input int wdata, input byte wmask);

    localparam ADDR_WIDTH = 8;
    localparam DATA_WIDTH = 32;
    wire [31:0] unused_signal;
    reg [31:0] raw_data1, raw_data2;
    reg [31:0] final_wdata;

    RegisterFile #(ADDR_WIDTH, DATA_WIDTH) dmem(
        .clk(clk),
        .waddr(mem_addr[ADDR_WIDTH-1:0]),
        .w_from_exu({DATA_WIDTH{1'b0}}),
        .w_from_mem(final_wdata),
        .w_from_csr({DATA_WIDTH{1'b0}}),
        .wen(mem_write),
        .wb_sel(1'b0),
        .csr_wen(1'b0),
        .raddr1(mem_addr[ADDR_WIDTH-1:0]),
        .raddr2({ADDR_WIDTH{1'b0}}),
        .raddr_x({ADDR_WIDTH{1'b0}}),
        .rdata1(raw_data1),
        .rdata2(unused_signal),
        .rdata_x(unused_signal)
    );

// mem write operation
always @(posedge clk) begin
  if (mem_write) begin
    reg [1:0] byte_offset;
    byte_offset = mem_addr[1:0];

    case (mem_mask)
      3'b001: begin // sb
        final_wdata = mem_wdata << (byte_offset * 8);
        //npc_pmem_write(mem_addr, mem_wdata << (byte_offset * 8), 8'h1 << byte_offset);
      end
      3'b011: begin // sh
        if (byte_offset <= 2'b10) begin
          final_wdata = mem_wdata << (byte_offset * 8);
          //npc_pmem_write(mem_addr, mem_wdata << (byte_offset * 8), 8'h3 << byte_offset);
        end else begin
          // cross boundary
          final_wdata = mem_wdata << 24 | mem_wdata >> 8;
          //npc_pmem_write(mem_addr, mem_wdata << 24, 8'h1 << 3);
          //npc_pmem_write(mem_addr + 4, mem_wdata >> 8, 8'h1);
        end
      end
      3'b111: begin // sw
        if (byte_offset == 2'b00) begin
          //npc_pmem_write(mem_addr, mem_wdata, 8'hf);
        end else begin
          // cross boundary
          final_wdata = mem_wdata << (byte_offset * 8) |
              mem_wdata >> ((4'h4 - {2'b0, byte_offset}) * 8);
          // npc_pmem_write(mem_addr, mem_wdata << (byte_offset * 8),
          //               (8'hf << byte_offset) & 8'hf);
          // npc_pmem_write(mem_addr + 4, mem_wdata >> ((4'h4 - {2'b0, byte_offset}) * 8),
          //               (8'hf >> (4'h4 - {2'b0, byte_offset})) & 8'hf);
        end
      end
      default: begin
        final_wdata = 0;
        //npc_pmem_write(mem_addr, 0, 0);
      end
    endcase
  end
end

// mem read operation
always @(*) begin
  if (mem_read) begin
    reg [1:0] byte_offset;
    byte_offset = mem_addr[1:0];
    //raw_data1 = npc_pmem_read(mem_addr, {5'b0, mem_mask});

    case (mem_mask)
      3'b001: begin // lb
        mem_rdata = mem_sign_ext ?
          {{24{raw_data1[byte_offset*8+7]}}, raw_data1[byte_offset*8 +: 8]} :
          {24'b0, raw_data1[byte_offset*8 +: 8]};
      end
      3'b011: begin // lh
        if (byte_offset <= 2'b10) begin
          // not cross boundary
          mem_rdata = mem_sign_ext ?
            {{16{raw_data1[byte_offset*8+15]}}, raw_data1[byte_offset*8 +: 16]} :
            {16'b0, raw_data1[byte_offset*8 +: 16]};
        end else begin
          // cross boundary
          //raw_data2 = npc_pmem_read(mem_addr + 4, {5'b0, mem_mask});
          raw_data2 = 32'b0;
          mem_rdata = mem_sign_ext ?
            {{16{raw_data2[7]}}, raw_data2[7:0], raw_data1[31:24]} :
            {16'b0, raw_data2[7:0], raw_data1[31:24]};
        end
      end
      3'b111: begin // lw
        if (byte_offset == 2'b00) begin
          mem_rdata = raw_data1;
        end else begin
          //raw_data2 = npc_pmem_read(mem_addr + 4, {5'b0, mem_mask});
          raw_data2 = 32'b0;
          mem_rdata = (raw_data2 << (32-byte_offset*8)) | (raw_data1 >> (byte_offset*8));
        end
      end
      default: mem_rdata = 0;
    endcase
  end else begin
    mem_rdata = 0;
  end
end

endmodule