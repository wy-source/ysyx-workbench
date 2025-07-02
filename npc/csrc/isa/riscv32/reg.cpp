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
#include "svdpi.h"

const char *regs[] = {
  "$0", "ra", "sp", "gp", "tp", "t0", "t1", "t2",
  "s0", "s1", "a0", "a1", "a2", "a3", "a4", "a5",
  "a6", "a7", "s2", "s3", "s4", "s5", "s6", "s7",
  "s8", "s9", "s10", "s11", "t3", "t4", "t5", "t6"
};

const char *csr_names[] = {
  "mstatus", "mtvec", "mepc", "mcause"
};

static void setup_scope(const char *name) {
  svScope scope = svGetScopeFromName(name);
  if (scope == NULL) {
    printf("Error: Failed to find scope '%s'\n", name);
    return;
  }
  svSetScope(scope);
}

extern "C" int get_gpr_npc(int index);
extern "C" int get_pc_npc();

int ext_get_gpr_npc(int index) {
  setup_scope("TOP.top.regfile");
  int value = get_gpr_npc(index);
  return value;
}

extern "C" void get_npc_gpr_regs(CPU_state *npc) {
  setup_scope("TOP.top.regfile");
  for (uint8_t i = 0; i < sizeof(npc->gpr)/sizeof(npc->gpr[0]); i++) {
    npc->gpr[i] = get_gpr_npc(i);
  }
  setup_scope("TOP.top.my_ifu.u_pc_update");
  npc->pc = get_pc_npc();
}

extern "C" void isa_reg_display() {
  int i;

  setup_scope("TOP.top.regfile");
  for (i = 0; i < sizeof(regs)/sizeof(regs[0]); i++) {
    printf("Index.%d reg %-4s value 0x%08x\t", i, regs[i], get_gpr_npc(i));
    if (i % 4 == 0)
      printf("\n");
  }
  setup_scope("TOP.top.csrfile");
  for (i = 0; i < sizeof(csr_names)/sizeof(csr_names[0]); i++) {
    printf("Index.%d reg %-4s value 0x%08x\t", i, csr_names[i], get_csr_npc(i));
    if (i % 4 == 0)
      printf("\n");
  }
  setup_scope("TOP.top.my_ifu.u_pc_update");
  printf("reg %-4s value 0x%08x\n", "pc", get_pc_npc());
}

extern "C" word_t isa_reg_str2val(const char *s, bool *success) {
  int i;

  setup_scope("TOP.top.regfile");
  *success = false;
  // the 1st reg is $0, we handle it here
  if (!strcmp(s, "0")) {
    *success = true;
    return get_gpr_npc(0);
  }

  setup_scope("TOP.top.my_ifu.u_pc_update");
  if (!strcmp(s, "pc")) {
    *success = true;
    return get_pc_npc();
  }


  setup_scope("TOP.top.regfile");
  for (i = 0; i < sizeof(regs)/sizeof(regs[0]); i++) {
   if (!strcmp(regs[i], s)) {
      *success = true;
      return get_gpr_npc(i);
    }
  }

  Log("Not a valid reg name: %s\n", s);
  return 0;
}
