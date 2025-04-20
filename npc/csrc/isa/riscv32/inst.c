/***************************************************************************************
* Copyright (c) 2014-2022 Zihao Yu, Nanjing University
*
* NEMU is licensed under Mulan PSL v2.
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

#include "local-include/reg.h"
#include <cpu/cpu.h>
#include <cpu/ifetch.h>
#include <cpu/decode.h>

#include <verilated.h>
#include <verilated_vcd_c.h>
#include "Vtop.h"

int isa_exec_once(Vtop *top, VerilatedContext* contextp, VerilatedVcdC *tfp) {
  // read new pc mem
  top->inst = pmem_read(top->pc);

  // update circuit
  top->clk = !top->clk;
  top->eval();
  tfp->dump(contextp->time());

  contextp->timeInc(1);
  // printf("time %lu\n", contextp->time());
  if (contextp->time() >= 1000)
    return;
}
