#include "svdpi.h"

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
extern "C" int get_pc();
extern "C" int get_npc();
extern "C" int get_inst();
extern "C" bool get_ifu_rready();
extern "C" bool get_cycle_done();
