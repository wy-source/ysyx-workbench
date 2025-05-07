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

static void setup_scope() {
  svScope scope = svGetScopeFromName("TOP.top.regfile");
  if (scope == NULL) {
    printf("Error: Failed to find scope 'TOP.top.regfile'\n");
    return;
  }
  svSetScope(scope);
}

extern "C" int get_gpr_npc(int index);
extern "C" void set_gpr_npc(int index, int value);
extern "C" int get_pc_npc();
extern "C" int set_pc_npc(int value);

extern "C" void get_npc_gpr_regs(CPU_state *npc) {
  setup_scope();
  for (uint8_t i = 0; i < sizeof(npc->gpr)/sizeof(npc->gpr[0]); i++) {
    npc->gpr[i] = get_gpr_npc(i);
  }
  npc->pc = get_pc_npc();
}

extern "C" void set_npc_gpr_regs(CPU_state *npc) {
  setup_scope();
  for (uint8_t i = 0; i < sizeof(npc->gpr)/sizeof(npc->gpr[0]); i++) {
    set_gpr_npc(i, npc->gpr[i]);
  }
  set_pc_npc(npc->pc);
}

extern "C" void isa_reg_display() {
  int i;

  setup_scope();
  for (i = 0; i < sizeof(regs)/sizeof(regs[0]); i++) {
    printf("reg %-4s value 0x%08x\t", regs[i], get_gpr_npc(i));
    if (i % 4 == 0)
      printf("\n");
  }
  //printf("reg %-4s value 0x%08x\n", "pc", cpu.pc);
}

extern "C" word_t isa_reg_str2val(const char *s, bool *success) {
  int i;

  setup_scope();
  *success = false;
  // the 1st reg is $0, we handle it here
  if (!strcmp(s, "0")) {
    *success = true;
    return get_gpr_npc(0);
  }

  if (!strcmp(s, "pc")) {
    *success = true;
    return cpu.pc;
  }


  for (i = 0; i < sizeof(regs)/sizeof(regs[0]); i++) {
   if (!strcmp(regs[i], s)) {
      *success = true;
      return get_gpr_npc(i);
    }
  }

  Log("Not a valid reg name: %s\n", s);
  return 0;
}
