// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_APBFanout.h"
#include "VysyxSoCFull__Syms.h"

void VysyxSoCFull_APBFanout___ctor_var_reset(VysyxSoCFull_APBFanout* vlSelf);

VysyxSoCFull_APBFanout::VysyxSoCFull_APBFanout(VysyxSoCFull__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCFull_APBFanout___ctor_var_reset(this);
}

void VysyxSoCFull_APBFanout::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCFull_APBFanout::~VysyxSoCFull_APBFanout() {
}
