// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_spi_top.h"

void VysyxSoCFull_spi_top___ctor_var_reset(VysyxSoCFull_spi_top* vlSelf);

VysyxSoCFull_spi_top::VysyxSoCFull_spi_top(VysyxSoCFull__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCFull_spi_top___ctor_var_reset(this);
}

void VysyxSoCFull_spi_top::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCFull_spi_top::~VysyxSoCFull_spi_top() {
}
