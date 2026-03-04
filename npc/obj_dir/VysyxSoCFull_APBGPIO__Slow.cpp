// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_APBGPIO.h"
#include "VysyxSoCFull__Syms.h"

void VysyxSoCFull_APBGPIO___ctor_var_reset(VysyxSoCFull_APBGPIO* vlSelf);

VysyxSoCFull_APBGPIO::VysyxSoCFull_APBGPIO(VysyxSoCFull__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCFull_APBGPIO___ctor_var_reset(this);
}

void VysyxSoCFull_APBGPIO::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCFull_APBGPIO::~VysyxSoCFull_APBGPIO() {
}
