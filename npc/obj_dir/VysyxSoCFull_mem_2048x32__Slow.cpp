// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_mem_2048x32.h"

void VysyxSoCFull_mem_2048x32___ctor_var_reset(VysyxSoCFull_mem_2048x32* vlSelf);

VysyxSoCFull_mem_2048x32::VysyxSoCFull_mem_2048x32(VysyxSoCFull__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCFull_mem_2048x32___ctor_var_reset(this);
}

void VysyxSoCFull_mem_2048x32::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCFull_mem_2048x32::~VysyxSoCFull_mem_2048x32() {
}
