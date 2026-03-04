// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_Queue2_AXI4BundleAW.h"
#include "VysyxSoCFull__Syms.h"

void VysyxSoCFull_Queue2_AXI4BundleAW___ctor_var_reset(VysyxSoCFull_Queue2_AXI4BundleAW* vlSelf);

VysyxSoCFull_Queue2_AXI4BundleAW::VysyxSoCFull_Queue2_AXI4BundleAW(VysyxSoCFull__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCFull_Queue2_AXI4BundleAW___ctor_var_reset(this);
}

void VysyxSoCFull_Queue2_AXI4BundleAW::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCFull_Queue2_AXI4BundleAW::~VysyxSoCFull_Queue2_AXI4BundleAW() {
}
