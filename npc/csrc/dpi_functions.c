#include <verilated.h>
#include "dpi_functions.h"

void ebreak_catch() {
    Verilated::gotFinish(true);
}
