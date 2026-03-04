// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_AXI4UserYanker.h"
#include "VysyxSoCFull__Syms.h"

void VysyxSoCFull_AXI4UserYanker___ctor_var_reset(VysyxSoCFull_AXI4UserYanker* vlSelf);

VysyxSoCFull_AXI4UserYanker::VysyxSoCFull_AXI4UserYanker(VysyxSoCFull__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCFull_AXI4UserYanker___ctor_var_reset(this);
}

void VysyxSoCFull_AXI4UserYanker::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCFull_AXI4UserYanker::~VysyxSoCFull_AXI4UserYanker() {
}
