// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_EF_PSRAM_CTRL_wb.h"
#include "VysyxSoCFull__Syms.h"

void VysyxSoCFull_EF_PSRAM_CTRL_wb___ctor_var_reset(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf);

VysyxSoCFull_EF_PSRAM_CTRL_wb::VysyxSoCFull_EF_PSRAM_CTRL_wb(VysyxSoCFull__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCFull_EF_PSRAM_CTRL_wb___ctor_var_reset(this);
}

void VysyxSoCFull_EF_PSRAM_CTRL_wb::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCFull_EF_PSRAM_CTRL_wb::~VysyxSoCFull_EF_PSRAM_CTRL_wb() {
}
