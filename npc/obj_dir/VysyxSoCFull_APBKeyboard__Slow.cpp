// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_APBKeyboard.h"
#include "VysyxSoCFull__Syms.h"

void VysyxSoCFull_APBKeyboard___ctor_var_reset(VysyxSoCFull_APBKeyboard* vlSelf);

VysyxSoCFull_APBKeyboard::VysyxSoCFull_APBKeyboard(VysyxSoCFull__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCFull_APBKeyboard___ctor_var_reset(this);
}

void VysyxSoCFull_APBKeyboard::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCFull_APBKeyboard::~VysyxSoCFull_APBKeyboard() {
}
