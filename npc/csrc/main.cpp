#include <nvboard.h>
#include "Vtop.h"
#include "verilated.h"

static TOP_NAME dut;
void nvboard_bind_all_pins(TOP_NAME* top);

// no rst/clk for top module, so
// remove rst and clk update here
static void single_cycle() {
   dut.eval();
 } 

static void reset(int n) {
  while (n -- > 0) single_cycle();
}


int main(int argc, char** argv) {

#if 0
    VerilatedContext* contextp = new VerilatedContext;
    contextp->commandArgs(argc, argv);
    contextp->traceEverOn(true);

    Vtop* top = new Vtop{contextp};
    while (!contextp->gotFinish()) {
        int a = rand() & 1;
        int b = rand() & 1;
        top->a = a;
        top->b = b;
        top->eval();
        printf("a = %d, b = %d, f = %d\n", a, b, top->f);

        contextp->timeInc(1);
        assert(top->f == (a ^ b));

        printf("time %lu\n", contextp->time());
		if (contextp->time() >= 60) {
	      break;
		}
    }
    delete top;
    delete contextp;
#endif

    nvboard_bind_all_pins(&dut);
    nvboard_init();

    reset(10);
    while(1) {
      nvboard_update();
      single_cycle();
    }

    return 0;
}
