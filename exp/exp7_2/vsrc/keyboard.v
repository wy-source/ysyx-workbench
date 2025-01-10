module ps2_keyboard(clk,clrn,ps2_clk,ps2_data,data,
                    ready,nextdata_n,overflow);
    input clk,clrn,ps2_clk,ps2_data;
    input nextdata_n;
    output [7:0] data;
    output reg ready;
    output reg overflow;     // fifo overflow

    // internal signal, for test
    reg [9:0] buffer;        // ps2_data bits
    reg [7:0] fifo[7:0];     // data fifo
    reg [2:0] w_ptr,r_ptr;   // fifo write and read pointers
    reg [3:0] count;  // count ps2_data bits
    // detect falling edge of ps2_clk
    reg [2:0] ps2_clk_sync;

    always @(posedge clk) begin
        ps2_clk_sync <=  {ps2_clk_sync[1:0],ps2_clk};
    end

    wire sampling = ps2_clk_sync[2] & ~ps2_clk_sync[1];

    always @(posedge clk) begin
        if (clrn == 0) begin // reset
            count <= 0; w_ptr <= 0; r_ptr <= 0; overflow <= 0; ready<= 0;
        end
        else begin
            if ( ready ) begin // read to output next data
                if(nextdata_n == 1'b0) //read next data
                begin
                    r_ptr <= r_ptr + 3'b1;
                    if(w_ptr==(r_ptr+1'b1)) //empty
                        ready <= 1'b0;
                end
            end
            if (sampling) begin
              if (count == 4'd10) begin
                if ((buffer[0] == 0) &&  // start bit
                    (ps2_data)       &&  // stop bit
                    (^buffer[9:1])) begin      // odd  parity
                    fifo[w_ptr] <= buffer[8:1];  // kbd scan code
                    w_ptr <= w_ptr+3'b1;
                    ready <= 1'b1;
                    overflow <= overflow | (r_ptr == (w_ptr + 3'b1));
                end
                count <= 0;     // for next
              end else begin
                buffer[count] <= ps2_data;  // store ps2_data
                count <= count + 3'b1;
              end
            end
        end
    end
    assign data = fifo[r_ptr]; //always set output data

endmodule

module scancode2ascii(
  input reg [7:0] scancode,
  output reg [7:0] ascii
);
MuxKeyWithDefault#(36, 8, 8) outMux (.out(ascii), .key(scancode), .default_out(8'h0), .lut({
  8'h1C, 8'h41, // 'A'
  8'h32, 8'h42, // 'B'
  8'h21, 8'h43, // 'C'
  8'h23, 8'h44, // 'D'
  8'h24, 8'h45, // 'E'
  8'h2B, 8'h46, // 'F'
  8'h34, 8'h47, // 'G'
  8'h33, 8'h48, // 'H'
  8'h43, 8'h49, // 'I'
  8'h3B, 8'h4A, // 'J'
  8'h42, 8'h4B, // 'K'
  8'h4B, 8'h4C, // 'L'
  8'h3A, 8'h4D, // 'M'
  8'h31, 8'h4E, // 'N'
  8'h44, 8'h4F, // 'O'
  8'h4D, 8'h50, // 'P'
  8'h15, 8'h51, // 'Q'
  8'h2D, 8'h52, // 'R'
  8'h1B, 8'h53, // 'S'
  8'h2C, 8'h54, // 'T'
  8'h3C, 8'h55, // 'U'
  8'h2A, 8'h56, // 'V'
  8'h1D, 8'h57, // 'W'
  8'h22, 8'h58, // 'X'
  8'h35, 8'h59, // 'Y'
  8'h1A, 8'h5A, // 'Z'
  8'h45, 8'h30, // '0'
  8'h16, 8'h31, // '1'
  8'h1E, 8'h32, // '2'
  8'h26, 8'h33, // '3'
  8'h25, 8'h34, // '4'
  8'h2E, 8'h35, // '5'
  8'h36, 8'h36, // '6'
  8'h3D, 8'h37, // '7'
  8'h3E, 8'h38, // '8'
  8'h46, 8'h39  // '9'
}));
endmodule

module key_display(
  input clk,
  input reg [7:0]data,
  input reg ready,
  input reg overflow,
  output reg nextdata_n,
  output [15:0] ledr,
  output reg [7:0] seg0,
  output reg [7:0] seg1,
  output reg [7:0] seg2,
  output reg [7:0] seg3,
  output reg [7:0] seg4,
  output reg [7:0] seg5
);

wire [7:0] out_ascii;
reg [7:0] in_ascii;
reg [7:0] seg_dsp;
reg [7:0] count;
reg released;

assign ledr[0] = ready;
assign ledr[1] = overflow;

always @(posedge clk) begin
  if (ready) begin
    // the release key action happened
    if (data == 8'hF0) begin
      seg_dsp <= 8'b0;
      in_ascii <= 8'b0;
      count <= count + 1;
      released <= 1'b1;
    end
    else begin
      // if release key set, set all code to 0x0 and rever release flag
      if (released) begin
        seg_dsp <= 8'b0;
        in_ascii <= 8'b0;
        released <= 1'b0;
      end
      else begin
      // transfer normal data
        seg_dsp[7:0] <= data[7:0];
        in_ascii <= data[7:0];
      end
    end
  end
  // set to get next data when transfer done
  nextdata_n <= 1'b0;
end

scancode2ascii my_scancode2ascii(in_ascii[7:0], out_ascii[7:0]);

// show key code
seg my_seg0(seg_dsp[3:0], seg0);
seg my_seg1(seg_dsp[7:4], seg1);

// show ascii code for key
seg my_seg2(out_ascii[3:0], seg2);
seg my_seg3(out_ascii[7:4], seg3);

// show counters
seg my_seg4(count[3:0], seg4);
seg my_seg5(count[7:4], seg5);

endmodule

