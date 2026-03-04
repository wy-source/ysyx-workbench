// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_ram_2x36.h"

void VysyxSoCFull_ram_2x36___ctor_var_reset(VysyxSoCFull_ram_2x36* vlSelf);

VysyxSoCFull_ram_2x36::VysyxSoCFull_ram_2x36(VysyxSoCFull__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCFull_ram_2x36___ctor_var_reset(this);
}

void VysyxSoCFull_ram_2x36::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCFull_ram_2x36::~VysyxSoCFull_ram_2x36() {
}
