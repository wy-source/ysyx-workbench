// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_shifter.h"

void VysyxSoCFull_shifter___ctor_var_reset(VysyxSoCFull_shifter* vlSelf);

VysyxSoCFull_shifter::VysyxSoCFull_shifter(VysyxSoCFull__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCFull_shifter___ctor_var_reset(this);
}

void VysyxSoCFull_shifter::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCFull_shifter::~VysyxSoCFull_shifter() {
}
