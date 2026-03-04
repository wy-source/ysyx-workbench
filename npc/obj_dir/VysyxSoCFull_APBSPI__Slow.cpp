// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_APBSPI.h"
#include "VysyxSoCFull__Syms.h"

void VysyxSoCFull_APBSPI___ctor_var_reset(VysyxSoCFull_APBSPI* vlSelf);

VysyxSoCFull_APBSPI::VysyxSoCFull_APBSPI(VysyxSoCFull__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCFull_APBSPI___ctor_var_reset(this);
}

void VysyxSoCFull_APBSPI::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCFull_APBSPI::~VysyxSoCFull_APBSPI() {
}
