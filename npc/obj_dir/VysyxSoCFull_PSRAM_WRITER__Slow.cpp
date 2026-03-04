// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_PSRAM_WRITER.h"
#include "VysyxSoCFull__Syms.h"

void VysyxSoCFull_PSRAM_WRITER___ctor_var_reset(VysyxSoCFull_PSRAM_WRITER* vlSelf);

VysyxSoCFull_PSRAM_WRITER::VysyxSoCFull_PSRAM_WRITER(VysyxSoCFull__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCFull_PSRAM_WRITER___ctor_var_reset(this);
}

void VysyxSoCFull_PSRAM_WRITER::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCFull_PSRAM_WRITER::~VysyxSoCFull_PSRAM_WRITER() {
}
