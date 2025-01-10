`timescale 1ns / 1ps
module keyboard_sim(
 output reg [7:0] seg0,
 output reg [7:0] seg1,
 output reg [7:0] seg2,
 output reg [7:0] seg3,
 output reg [7:0] seg4,
 output reg [7:0] seg5,
 output reg [15:0] ledr
);

/* parameter */
parameter [31:0] clock_period = 10;

/* ps2_keyboard interface signals */
reg clk,clrn;
wire [7:0] data;
wire ready,overflow;
wire kbd_clk, kbd_data;
reg nextdata_n;

ps2_keyboard_model model(
    .ps2_clk(kbd_clk),
    .ps2_data(kbd_data)
);

ps2_keyboard keyboard_handle(
    .clk(clk),
    .clrn(clrn),
    .ps2_clk(kbd_clk),
    .ps2_data(kbd_data),
    .data(data),
    .ready(ready),
    .nextdata_n(nextdata_n),
    .overflow(overflow)
);

 keydisplay keyboard_seg(
   .data(data),
   .ready(ready),
   .overflow(overflow),
   .ledr(ledr),
   .seg0(seg0),
   .seg1(seg1),
   .seg2(seg2),
   .seg3(seg3),
   .seg4(seg4),
   .seg5(seg5)
 );

initial begin /* clock driver */
    clk = 0;
    forever #(clock_period/2) clk = ~clk;
end

initial begin
    clrn = 1'b0;  #20;
    clrn = 1'b1;  #20;
    model.kbd_sendcode(8'h1C); // press 'A'
    #20 nextdata_n =1'b0; #20 nextdata_n =1'b1;//read data
    model.kbd_sendcode(8'hF0); // break code
    #20 nextdata_n =1'b0; #20 nextdata_n =1'b1; //read data
    model.kbd_sendcode(8'h1C); // release 'A'
    #20 nextdata_n =1'b0; #20 nextdata_n =1'b1; //read data
    model.kbd_sendcode(8'h1B); // press 'S'
    #20 nextdata_n =1'b0; #20 nextdata_n =1'b1; //read data
    #20 model.kbd_sendcode(8'h1B); // keep pressing 'S'
    #20 nextdata_n =1'b0; #20 nextdata_n =1'b1; //read data
    #20 model.kbd_sendcode(8'h1B); // keep pressing 'S'
    #20 nextdata_n =1'b0; #20 nextdata_n =1'b1; //read data
    model.kbd_sendcode(8'hF0); // break code
    #20 nextdata_n =1'b0; #20 nextdata_n =1'b1; //read data
    model.kbd_sendcode(8'h1B); // release 'S'
    #20;
    $stop;
end

endmodule
