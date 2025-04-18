#include "Vtop.h"
#include "verilated.h"
#include "verilated_vcd_c.h"
#include "dpi_functions.h"
#include <iostream>
#include <getopt.h>

// no rst/clk for top module, so
// remove rst and clk update here

// use x0 to test as it is always 0 which make it
// easy for testing

void init_monitor(int, char *[]);

#define BASE 0x80000000

uint32_t pmem_read(int pc)
{
    int index = (pc - BASE) / 4;

    if (index < 0 || index >= sizeof(mem) / sizeof(mem[0])) {
        std::cerr << "Error: pc out of range" << std::endl;
        return mem[0];
    }
    return mem[index];
}

int main(int argc, char** argv) {

    init_monitor(argc, argv);
    //parse_args(argc, argv);
    //load_img();
    init_verilator_env(); 

    VerilatedContext* contextp = new VerilatedContext;
    contextp->commandArgs(argc, argv);
    contextp->traceEverOn(true);

    Vtop* top = new Vtop{contextp};
    VerilatedVcdC* tfp = new VerilatedVcdC;
    top->trace(tfp, 99);
    tfp->open("build/obj_dir/riscv.vcd");

    // initial clock and reset
    top->clk = 0;
    top->reset = 1;
    top->inst = 0;
    top->pc = BASE;

    // reset the system
    for (int i = 0; i < 2; ++i) {
        top->clk = !top->clk;
        top->eval();
        tfp->dump(contextp->time());
        contextp->timeInc(1);
    }

    // reset done
    top->reset = 0;

    while (!contextp->gotFinish()) {

        // read new pc mem
        top->inst = pmem_read(top->pc);

        // update circuit
        top->clk = !top->clk;
        top->eval();
        tfp->dump(contextp->time());

        contextp->timeInc(1);
        //printf("time %lu\n", contextp->time());
        if (contextp->time() >= 1000) {
            break;
        }
    }

    tfp->close();

    delete tfp;
    delete top;
    delete contextp;
    return 0;
}
