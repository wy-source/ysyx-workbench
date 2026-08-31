#include "svdpi.h"

#include <cstdio>

static void setup_scope(const char *name) {
  const char *scope_prefix;
  char scope_name[128];

#ifdef CONFIG_NPC
  scope_prefix = "TOP.ysyxSoCFull.";
#else
  scope_prefix = "TOP.ysyxSoCFull.asic.cpu.";
#endif

  snprintf(scope_name, sizeof(scope_name), "%s%s", scope_prefix, name);

  svScope scope = svGetScopeFromName(scope_name);
  if (scope == NULL) {
    printf("Error: Failed to find scope '%s'\n", scope_name);
    return;
  }
  svSetScope(scope);
}

extern "C" int get_gpr_npc(int index);
extern "C" int get_pc_npc();
extern "C" int get_pc();
extern "C" int get_npc();
extern "C" int get_inst();
extern "C" bool get_cycle_done();
extern "C" bool get_lsu_wbu_valid_o();
