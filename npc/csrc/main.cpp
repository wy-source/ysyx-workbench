#include "Vtop.h"
#include "verilated.h"

// no rst/clk for top module, so
// remove rst and clk update here

char mem[4096];

char pmem_read(int pc)
{
    return mem[pc];
}

int main(int argc, char** argv) {

    VerilatedContext* contextp = new VerilatedContext;
    contextp->commandArgs(argc, argv);
    contextp->traceEverOn(true);

    Vtop* top = new Vtop{contextp};
    while (!contextp->gotFinish()) {

        // read new pc mem
	    top->inst = pmem_read(top->pc);

        // update circuit
        top->clk = 1; 
        top->eval();
        top->clk = 0; 
        top->eval();

        // update pc
        top->pc++;

        contextp->timeInc(1);
        printf("time %lu\n", contextp->time());
		if (contextp->time() >= 60) {
	      break;
		}
    }

    delete top;
    delete contextp;
    return 0;
}
