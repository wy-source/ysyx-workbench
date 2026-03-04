// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_APBUart16550.h"
#include "VysyxSoCFull__Syms.h"

void VysyxSoCFull_APBUart16550___ctor_var_reset(VysyxSoCFull_APBUart16550* vlSelf);

VysyxSoCFull_APBUart16550::VysyxSoCFull_APBUart16550(VysyxSoCFull__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCFull_APBUart16550___ctor_var_reset(this);
}

void VysyxSoCFull_APBUart16550::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCFull_APBUart16550::~VysyxSoCFull_APBUart16550() {
}
