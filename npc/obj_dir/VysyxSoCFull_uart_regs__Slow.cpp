// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_uart_regs.h"

void VysyxSoCFull_uart_regs___ctor_var_reset(VysyxSoCFull_uart_regs* vlSelf);

VysyxSoCFull_uart_regs::VysyxSoCFull_uart_regs(VysyxSoCFull__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCFull_uart_regs___ctor_var_reset(this);
}

void VysyxSoCFull_uart_regs::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCFull_uart_regs::~VysyxSoCFull_uart_regs() {
}
