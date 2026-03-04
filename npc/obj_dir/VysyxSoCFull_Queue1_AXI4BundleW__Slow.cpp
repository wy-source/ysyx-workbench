// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_Queue1_AXI4BundleW.h"
#include "VysyxSoCFull__Syms.h"

void VysyxSoCFull_Queue1_AXI4BundleW___ctor_var_reset(VysyxSoCFull_Queue1_AXI4BundleW* vlSelf);

VysyxSoCFull_Queue1_AXI4BundleW::VysyxSoCFull_Queue1_AXI4BundleW(VysyxSoCFull__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCFull_Queue1_AXI4BundleW___ctor_var_reset(this);
}

void VysyxSoCFull_Queue1_AXI4BundleW::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCFull_Queue1_AXI4BundleW::~VysyxSoCFull_Queue1_AXI4BundleW() {
}
