// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_PSRAM_READER.h"
#include "VysyxSoCFull__Syms.h"

void VysyxSoCFull_PSRAM_READER___ctor_var_reset(VysyxSoCFull_PSRAM_READER* vlSelf);

VysyxSoCFull_PSRAM_READER::VysyxSoCFull_PSRAM_READER(VysyxSoCFull__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCFull_PSRAM_READER___ctor_var_reset(this);
}

void VysyxSoCFull_PSRAM_READER::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCFull_PSRAM_READER::~VysyxSoCFull_PSRAM_READER() {
}
