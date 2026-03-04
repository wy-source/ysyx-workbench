// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_logicer.h"

void VysyxSoCFull_logicer___ctor_var_reset(VysyxSoCFull_logicer* vlSelf);

VysyxSoCFull_logicer::VysyxSoCFull_logicer(VysyxSoCFull__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCFull_logicer___ctor_var_reset(this);
}

void VysyxSoCFull_logicer::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCFull_logicer::~VysyxSoCFull_logicer() {
}
