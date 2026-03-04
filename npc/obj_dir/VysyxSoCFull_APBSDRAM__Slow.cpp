// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_APBSDRAM.h"
#include "VysyxSoCFull__Syms.h"

void VysyxSoCFull_APBSDRAM___ctor_var_reset(VysyxSoCFull_APBSDRAM* vlSelf);

VysyxSoCFull_APBSDRAM::VysyxSoCFull_APBSDRAM(VysyxSoCFull__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCFull_APBSDRAM___ctor_var_reset(this);
}

void VysyxSoCFull_APBSDRAM::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCFull_APBSDRAM::~VysyxSoCFull_APBSDRAM() {
}
