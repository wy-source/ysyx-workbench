// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_APBVGA.h"
#include "VysyxSoCFull__Syms.h"

void VysyxSoCFull_APBVGA___ctor_var_reset(VysyxSoCFull_APBVGA* vlSelf);

VysyxSoCFull_APBVGA::VysyxSoCFull_APBVGA(VysyxSoCFull__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCFull_APBVGA___ctor_var_reset(this);
}

void VysyxSoCFull_APBVGA::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCFull_APBVGA::~VysyxSoCFull_APBVGA() {
}
