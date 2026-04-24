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

#include <isa.h>
#include "local-include/reg.h"
#include "dpi.h"

#ifdef CONFIG_DIFFTEST
extern "C" bool difftest_is_skip();
#endif

const char *regs[] = {
  "$0", "ra", "sp", "gp", "tp", "t0", "t1", "t2",
  "s0", "s1", "a0", "a1", "a2", "a3", "a4", "a5",
  "a6", "a7", "s2", "s3", "s4", "s5", "s6", "s7",
  "s8", "s9", "s10", "s11", "t3", "t4", "t5", "t6"
};

const char *csr_names[] = {
  "mstatus", "mtvec", "mepc", "mcause"
};

int ext_get_gpr_npc(int index) {
  setup_scope("TOP.ysyxSoCFull.asic.cpu.cpu.regfile");
  int value = get_gpr_npc(index);
  return value;
}

extern "C" void get_npc_gpr_regs(CPU_state *npc) {
  setup_scope("TOP.ysyxSoCFull.asic.cpu.cpu.regfile");
  for (uint8_t i = 0; i < sizeof(npc->gpr)/sizeof(npc->gpr[0]); i++) {
    npc->gpr[i] = get_gpr_npc(i);
  }
#ifdef CONFIG_DIFFTEST
  if (difftest_is_skip()) {
    setup_scope("TOP.ysyxSoCFull.asic.cpu.cpu");
    npc->pc = get_npc();
    return;
  }
#endif
  setup_scope("TOP.ysyxSoCFull.asic.cpu.cpu.my_ifu");
  npc->pc = get_pc_npc();
}

extern "C" void isa_reg_display() {
  int i;

  setup_scope("TOP.ysyxSoCFull.asic.cpu.cpu.regfile");
  for (i = 0; i < sizeof(regs)/sizeof(regs[0]); i++) {
    printf("Index.%d reg %-4s value 0x%08x\t", i, regs[i], get_gpr_npc(i));
    if (i % 4 == 0)
      printf("\n");
  }
  setup_scope("TOP.ysyxSoCFull.asic.cpu.cpu.csrfile");
  for (i = 0; i < sizeof(csr_names)/sizeof(csr_names[0]); i++) {
    printf("Index.%d reg %-4s value 0x%08x\t", i, csr_names[i], get_csr_npc(i));
    if (i % 4 == 0)
      printf("\n");
  }
  setup_scope("TOP.ysyxSoCFull.asic.cpu.cpu.my_ifu");
  printf("reg %-4s value 0x%08x\n", "pc", get_pc_npc());
}

extern "C" word_t isa_reg_str2val(const char *s, bool *success) {
  int i;

  setup_scope("TOP.ysyxSoCFull.asic.cpu.cpu.regfile");
  *success = false;
  // the 1st reg is $0, we handle it here
  if (!strcmp(s, "0")) {
    *success = true;
    return get_gpr_npc(0);
  }

  setup_scope("TOP.ysyxSoCFull.asic.cpu.cpu.my_ifu");
  if (!strcmp(s, "pc")) {
    *success = true;
    return get_pc_npc();
  }


  setup_scope("TOP.ysyxSoCFull.asic.cpu.cpu.regfile");
  for (i = 0; i < sizeof(regs)/sizeof(regs[0]); i++) {
   if (!strcmp(regs[i], s)) {
      *success = true;
      return get_gpr_npc(i);
    }
  }

  Log("Not a valid reg name: %s\n", s);
  return 0;
}


#ifdef CONFIG_PERF
extern "C" void perf_cnt_display() {
  setup_scope("TOP.ysyxSoCFull.asic.cpu.cpu");
  int lsu_cnt = get_lsu_cnt();
  int idu_calc_cnt = get_idu_calc_cnt();
  int idu_mem_cnt = get_idu_mem_cnt();
  int idu_csr_cnt = get_idu_csr_cnt();
  int idu_br_cnt = get_idu_br_cnt();
  int idu_cnt = get_idu_cnt();
  int ifu_cnt = get_ifu_cnt();
  int exu_cnt = get_exu_cnt();
  int ifu_cycles = get_ifu_cycles();
  int lsu_cycles = get_lsu_cycles();

  double calc_avg = (idu_calc_cnt == 0) ? 0.0 : (double)get_calc_cycles() / idu_calc_cnt;
  double mem_avg = (idu_mem_cnt == 0) ? 0.0 : (double)get_mem_cycles() / idu_mem_cnt;
  double csr_avg = (idu_csr_cnt == 0) ? 0.0 : (double)get_csr_cycles() / idu_csr_cnt;
  double br_avg = (idu_br_cnt == 0) ? 0.0 : (double)get_br_cycles() / idu_br_cnt;
  double ifu_avg = (ifu_cnt == 0) ? 0.0 : (double)ifu_cycles / ifu_cnt;
  double lsu_avg = (lsu_cnt == 0) ? 0.0 : (double)lsu_cycles / lsu_cnt;

  printf("+------------------+--------------+\n");
  printf("| %-16s | %-12s |\n", "Metric", "Value");
  printf("+------------------+--------------+\n");
  printf("| %-16s | %12d |\n", "lsu_cnt", lsu_cnt);
  printf("| %-16s | %12d |\n", "idu_calc_cnt", idu_calc_cnt);
  printf("| %-16s | %12d |\n", "idu_mem_cnt", idu_mem_cnt);
  printf("| %-16s | %12d |\n", "idu_csr_cnt", idu_csr_cnt);
  printf("| %-16s | %12d |\n", "idu_br_cnt", idu_br_cnt);
  printf("| %-16s | %12d |\n", "idu_cnt", idu_cnt);
  printf("| %-16s | %12d |\n", "ifu_cnt", ifu_cnt);
  printf("| %-16s | %12d |\n", "exu_cnt", exu_cnt);
  printf("| %-16s | %12d |\n", "ifu_cycles", ifu_cycles);
  printf("| %-16s | %12d |\n", "lsu_cycles", lsu_cycles);
  printf("+------------------+--------------+\n");
  printf("| %-16s | %12.2f |\n", "calc avg cycles", calc_avg);
  printf("| %-16s | %12.2f |\n", "mem avg cycles", mem_avg);
  printf("| %-16s | %12.2f |\n", "csr avg cycles", csr_avg);
  printf("| %-16s | %12.2f |\n", "br avg cycles", br_avg);
  printf("| %-16s | %12.2f |\n", "ifu avg cycles", ifu_avg);
  printf("| %-16s | %12.2f |\n", "lsu avg cycles", lsu_avg);
  printf("+------------------+--------------+\n");
}
#endif
