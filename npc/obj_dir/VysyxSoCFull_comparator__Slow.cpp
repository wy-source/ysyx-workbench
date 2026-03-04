// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_comparator.h"

void VysyxSoCFull_comparator___ctor_var_reset(VysyxSoCFull_comparator* vlSelf);

VysyxSoCFull_comparator::VysyxSoCFull_comparator(VysyxSoCFull__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCFull_comparator___ctor_var_reset(this);
}

void VysyxSoCFull_comparator::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCFull_comparator::~VysyxSoCFull_comparator() {
}
