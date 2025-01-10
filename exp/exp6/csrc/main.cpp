#include <nvboard.h>
#include "Vtop.h"
#include "verilated.h"

static TOP_NAME dut;
void nvboard_bind_all_pins(TOP_NAME* top);

static void single_cycle() {
   dut.eval();
 } 

static void reset(int n) {
  while (n -- > 0) single_cycle();
}

int main(int argc, char** argv) {

    nvboard_bind_all_pins(&dut);
    nvboard_init();

    reset(10);
    while(1) {
      nvboard_update();
      single_cycle();
    }
    return 0;
}
