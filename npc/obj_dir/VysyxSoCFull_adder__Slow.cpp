// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_adder.h"

void VysyxSoCFull_adder___ctor_var_reset(VysyxSoCFull_adder* vlSelf);

VysyxSoCFull_adder::VysyxSoCFull_adder(VysyxSoCFull__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCFull_adder___ctor_var_reset(this);
}

void VysyxSoCFull_adder::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCFull_adder::~VysyxSoCFull_adder() {
}
