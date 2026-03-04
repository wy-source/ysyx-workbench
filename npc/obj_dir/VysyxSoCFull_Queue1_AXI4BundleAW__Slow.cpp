// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_Queue1_AXI4BundleAW.h"
#include "VysyxSoCFull__Syms.h"

void VysyxSoCFull_Queue1_AXI4BundleAW___ctor_var_reset(VysyxSoCFull_Queue1_AXI4BundleAW* vlSelf);

VysyxSoCFull_Queue1_AXI4BundleAW::VysyxSoCFull_Queue1_AXI4BundleAW(VysyxSoCFull__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCFull_Queue1_AXI4BundleAW___ctor_var_reset(this);
}

void VysyxSoCFull_Queue1_AXI4BundleAW::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCFull_Queue1_AXI4BundleAW::~VysyxSoCFull_Queue1_AXI4BundleAW() {
}
