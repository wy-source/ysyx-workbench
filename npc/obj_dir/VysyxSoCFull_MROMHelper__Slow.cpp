// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_MROMHelper.h"
#include "VysyxSoCFull__Syms.h"

void VysyxSoCFull_MROMHelper___ctor_var_reset(VysyxSoCFull_MROMHelper* vlSelf);

VysyxSoCFull_MROMHelper::VysyxSoCFull_MROMHelper(VysyxSoCFull__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCFull_MROMHelper___ctor_var_reset(this);
}

void VysyxSoCFull_MROMHelper::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCFull_MROMHelper::~VysyxSoCFull_MROMHelper() {
}
