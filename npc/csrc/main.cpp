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

static uint32_t mem[4096] = {0};
static char *img_file = NULL;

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

static long load_img() {
  if (img_file == NULL) {
    printf("No image is given. Use the default build-in image.");
    return 4096; // built-in image size
  }

  FILE *fp = fopen(img_file, "rb");

  fseek(fp, 0, SEEK_END);
  long size = ftell(fp);

  printf("The image is %s, size = %ld\n", img_file, size);

  fseek(fp, 0, SEEK_SET);
  int ret = fread(mem, size, 1, fp);
  assert(ret == 1);

  fclose(fp);
  return size;
}

static int parse_args(int argc, char *argv[]) {
  const struct option table[] = {
    {"log"      , required_argument, NULL, 'l'},
    {"help"     , no_argument      , NULL, 'h'},
    {0          , 0                , NULL,  0 },
  };
  int o;
  while ( (o = getopt_long(argc, argv, "-h", table, NULL)) != -1) {
    switch (o) {
      case 1: img_file = optarg; return 0;
      default:
        printf("Usage: %s [OPTION...] IMAGE [args]\n\n", argv[0]);
        printf("\t-l,--log=FILE           output log to FILE\n");
        printf("\n");
        exit(0);
    }
  }
  return 0;
}

int main(int argc, char** argv) {

    parse_args(argc, argv);
    load_img();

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
