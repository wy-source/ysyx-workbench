// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_psram_top_apb.h"

void VysyxSoCFull_psram_top_apb___ctor_var_reset(VysyxSoCFull_psram_top_apb* vlSelf);

VysyxSoCFull_psram_top_apb::VysyxSoCFull_psram_top_apb(VysyxSoCFull__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCFull_psram_top_apb___ctor_var_reset(this);
}

void VysyxSoCFull_psram_top_apb::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCFull_psram_top_apb::~VysyxSoCFull_psram_top_apb() {
}
