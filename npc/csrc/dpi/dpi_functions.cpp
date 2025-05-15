#include <verilated.h>
#include "dpi_functions.h"
#include <cpu/cpu.h>

#define ANSI_FMT(str, fmt) fmt str ANSI_NONE

void ebreak_catch(int pc, int rdata_x) {
    // if (!rdata_x)
    //   printf(ANSI_FMT("npc ebreak HIT GOOD TRAP", ANSI_FG_GREEN));
    // else
    //   printf(ANSI_FMT("ABORT", ANSI_FG_RED));
    NEMUTRAP(pc, rdata_x);
    Verilated::gotFinish(true);
}
