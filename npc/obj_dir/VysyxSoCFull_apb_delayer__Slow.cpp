// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_apb_delayer.h"

void VysyxSoCFull_apb_delayer___ctor_var_reset(VysyxSoCFull_apb_delayer* vlSelf);

VysyxSoCFull_apb_delayer::VysyxSoCFull_apb_delayer(VysyxSoCFull__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCFull_apb_delayer___ctor_var_reset(this);
}

void VysyxSoCFull_apb_delayer::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCFull_apb_delayer::~VysyxSoCFull_apb_delayer() {
}
