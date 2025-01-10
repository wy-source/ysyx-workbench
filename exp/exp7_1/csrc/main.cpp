#include <nvboard.h>
#include "Vkeyboard_sim.h"
#include "verilated.h"
#include"verilated_vcd_c.h"

static TOP_NAME dut;
void nvboard_bind_all_pins(TOP_NAME* top);

static void single_cycle() {
//   dut.clk = 0; dut.eval();
//   dut.clk = 1; dut.eval();
   dut.eval();
 } 

static void reset(int n) {
//  dut.rst = 1;
  while (n -- > 0) single_cycle();
//  dut.rst = 0;
}

int main(int argc, char** argv) {

    VerilatedContext* contextp = new VerilatedContext;
    contextp->commandArgs(argc, argv);
    contextp->traceEverOn(true);

    Vkeyboard_sim* top = new Vkeyboard_sim{contextp};
    VerilatedVcdC* tfp = new VerilatedVcdC;
    top->trace(tfp, 99);
    tfp->open("waveform.vcd");

    nvboard_bind_all_pins(&dut);
    nvboard_init();
    reset(10);

    while (!contextp->gotFinish()) {
        top->eval();
        contextp->timeInc(1);
        tfp->dump(contextp->time());
        nvboard_update();
        single_cycle();
    }
    tfp->close();
    delete top;
    delete contextp;

    return 0;
}
