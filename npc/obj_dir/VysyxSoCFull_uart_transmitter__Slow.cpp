// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_uart_transmitter.h"

void VysyxSoCFull_uart_transmitter___ctor_var_reset(VysyxSoCFull_uart_transmitter* vlSelf);

VysyxSoCFull_uart_transmitter::VysyxSoCFull_uart_transmitter(VysyxSoCFull__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCFull_uart_transmitter___ctor_var_reset(this);
}

void VysyxSoCFull_uart_transmitter::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCFull_uart_transmitter::~VysyxSoCFull_uart_transmitter() {
}
