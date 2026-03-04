// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_psram.h"

void VysyxSoCFull_psram___ctor_var_reset(VysyxSoCFull_psram* vlSelf);

VysyxSoCFull_psram::VysyxSoCFull_psram(VysyxSoCFull__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCFull_psram___ctor_var_reset(this);
}

void VysyxSoCFull_psram::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCFull_psram::~VysyxSoCFull_psram() {
}
