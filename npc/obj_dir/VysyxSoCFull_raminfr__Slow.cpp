// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_raminfr.h"

void VysyxSoCFull_raminfr___ctor_var_reset(VysyxSoCFull_raminfr* vlSelf);

VysyxSoCFull_raminfr::VysyxSoCFull_raminfr(VysyxSoCFull__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCFull_raminfr___ctor_var_reset(this);
}

void VysyxSoCFull_raminfr::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCFull_raminfr::~VysyxSoCFull_raminfr() {
}
