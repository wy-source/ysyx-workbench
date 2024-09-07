#include <nvboard.h>
#include "Vtop.h"
#include "verilated.h"

static TOP_NAME dut;
void nvboard_bind_all_pins(TOP_NAME* top);

 static void single_cycle() {
   //dut.clk = 0; dut.eval();
   //dut.clk = 1; dut.eval();
   dut.eval();
 } 

static void reset(int n) {
  //dut.rst = 1;
  while (n -- > 0) single_cycle();
  //dut.rst = 0;
}


int main(int argc, char** argv) {

    nvboard_bind_all_pins(&dut);
    nvboard_init();

    //VerilatedContext* contextp = new VerilatedContext;
    //contextp->commandArgs(argc, argv);
    //contextp->traceEverOn(true);

    //Vtop* top = new Vtop{contextp};
    //while (!contextp->gotFinish()) {
    //    int a = rand() & 1;
    //    int b = rand() & 1;
    //    top->a = a;
    //    top->b = b;
    //    top->eval();
    //    printf("a = %d, b = %d, f = %d\n", a, b, top->f);

    //    contextp->timeInc(1);
    //    assert(top->f == (a ^ b));
    //}
    //delete top;
    //delete contextp;
    reset(10);
    while(1) {
      nvboard_update();
      single_cycle();
    }
    return 0;
}
