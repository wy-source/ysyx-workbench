#include <verilated.h>
#include "dpi_functions.h"

#define ANSI_FG_RED     "\33[1;31m"
#define ANSI_FG_GREEN   "\33[1;32m"
#define ANSI_NONE       "\33[0m\n"

#define ANSI_FMT(str, fmt) fmt str ANSI_NONE

void ebreak_catch(int rdata_x) {
    if (!rdata_x)
      printf(ANSI_FMT("npc ebreak HIT GOOD TRAP", ANSI_FG_GREEN));
    else
      printf(ANSI_FMT("ABORT", ANSI_FG_RED));
    Verilated::gotFinish(true);
}
