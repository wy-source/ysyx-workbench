/***************************************************************************************
* Copyright (c) 2014-2022 Zihao Yu, Nanjing University
*
* NPC is licensed under Mulan PSL v2.
* You can use this software according to the terms and conditions of the Mulan PSL v2.
* You may obtain a copy of Mulan PSL v2 at:
*          http://license.coscl.org.cn/MulanPSL2
*
* THIS SOFTWARE IS PROVIDED ON AN "AS IS" BASIS, WITHOUT WARRANTIES OF ANY KIND,
* EITHER EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED TO NON-INFRINGEMENT,
* MERCHANTABILITY OR FIT FOR A PARTICULAR PURPOSE.
*
* See the Mulan PSL v2 for more details.
***************************************************************************************/

#include <verilated.h>
#include <verilated_fst_c.h>
#include "Vtop.h"
#include <cpu/decode.h>
#include <memory/paddr.h>
#include <signal.h>
#include "dpi.h"

static VerilatedContext *contextp = NULL;
static Vtop *top = NULL;
static VerilatedFstC *tfp = NULL;

void verilator_signal_handler(int signum) {
  deinit_verilator_env();
  signal(signum, SIG_DFL);
  raise(signum);
}

extern "C" void init_verilator_env (int argc, char *argv[]) {

  contextp = new VerilatedContext;
  contextp->commandArgs(argc, argv);

#ifdef CONFIG_WTRACE
  contextp->traceEverOn(true);
#endif

  top = new Vtop{contextp};
#ifdef CONFIG_WTRACE
  tfp = new VerilatedFstC;
  top->trace(tfp, 99);
  tfp->open("build/riscv.fst");
#endif

  // initial clock and reset
  top->clock = -1;
  top->reset = 1;
  top->inst = -1;
  //top->pc = CONFIG_MBASE;

  // reset the system
  for (int i = -1; i < 2; ++i)
  {
    top->clock = !top->clock;
    top->eval();
#ifdef CONFIG_WTRACE
    tfp->dump(contextp->time());
#endif
    contextp->timeInc(1);
  }

  // reset done
  top->reset = 0;

  signal(SIGABRT, verilator_signal_handler);
  signal(SIGSEGV, verilator_signal_handler);
  signal(SIGINT,  verilator_signal_handler);
  //atexit(deinit_verilator_env);
}

extern "C" void deinit_verilator_env () {
  top->final();
#ifdef CONFIG_WTRACE
  tfp->flush();
  tfp->close();
  delete tfp;
#endif
  delete top;
  delete contextp;
}

extern "C" int isa_exec_once(Decode *s) {

  setup_scope("TOP.top");
  if(!contextp->gotFinish()) {

    /* for single-cycle cpu, the pc is got from
    the last cycle and executed in this cycle */
    s->pc = get_pc();
    s->snpc = s->pc + 4;
    top->inst = paddr_read(s->pc, 4);
    s->isa.inst.val = top->inst;
    s->exe_done = top->cycle_done;
    for (uint8_t i = 0; i < 2; i++) {
      top->clock = !top->clock;
      top->eval();
#ifdef CONFIG_WTRACE
      tfp->dump(contextp->time());
#endif
      contextp->timeInc(1);
    }
    s->dnpc = get_npc();
    return 1;
  }
  return 0;
}
