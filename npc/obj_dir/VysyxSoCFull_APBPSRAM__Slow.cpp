// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_APBPSRAM.h"
#include "VysyxSoCFull__Syms.h"

void VysyxSoCFull_APBPSRAM___ctor_var_reset(VysyxSoCFull_APBPSRAM* vlSelf);

VysyxSoCFull_APBPSRAM::VysyxSoCFull_APBPSRAM(VysyxSoCFull__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCFull_APBPSRAM___ctor_var_reset(this);
}

void VysyxSoCFull_APBPSRAM::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCFull_APBPSRAM::~VysyxSoCFull_APBPSRAM() {
}
