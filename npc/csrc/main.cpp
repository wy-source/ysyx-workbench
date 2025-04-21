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

void engine_start();

int main(int argc, char** argv) {

    init_monitor(argc, argv);

    engine_start();

    return 0;
}
