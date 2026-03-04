// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_sdram__C1.h"

void VysyxSoCFull_sdram__C1___ctor_var_reset(VysyxSoCFull_sdram__C1* vlSelf);

VysyxSoCFull_sdram__C1::VysyxSoCFull_sdram__C1(VysyxSoCFull__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCFull_sdram__C1___ctor_var_reset(this);
}

void VysyxSoCFull_sdram__C1::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCFull_sdram__C1::~VysyxSoCFull_sdram__C1() {
}
