// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_uart_transmitter.h"

VL_ATTR_COLD void VysyxSoCFull_uart_transmitter___ctor_var_reset(VysyxSoCFull_uart_transmitter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_uart_transmitter___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = 0;
    vlSelf->__PVT__wb_rst_i = 0;
    vlSelf->__PVT__lcr = 0;
    vlSelf->__PVT__tf_push = 0;
    vlSelf->__PVT__wb_dat_i = 0;
    vlSelf->__PVT__enable = 0;
    vlSelf->__PVT__stx_pad_o = 0;
    vlSelf->__PVT__tstate = 0;
    vlSelf->__PVT__tf_count = 0;
    vlSelf->__PVT__tx_reset = 0;
    vlSelf->__PVT__lsr_mask = 0;
    vlSelf->__PVT__counter = 0;
    vlSelf->__PVT__bit_counter = 0;
    vlSelf->__PVT__shift_out = 0;
    vlSelf->__PVT__stx_o_tmp = 0;
    vlSelf->__PVT__parity_xor = 0;
    vlSelf->__PVT__tf_pop = 0;
    vlSelf->__PVT__bit_out = 0;
    vlSelf->__PVT__tf_data_in = 0;
    vlSelf->__PVT__tf_data_out = 0;
    vlSelf->__PVT__tf_overrun = 0;
    vlSelf->__Vdly__tstate = 0;
    vlSelf->__Vdly__stx_o_tmp = 0;
    vlSelf->__Vdly__counter = 0;
    vlSelf->__Vdly__shift_out = 0;
    vlSelf->__Vdly__bit_out = 0;
    vlSelf->__Vdly__parity_xor = 0;
    vlSelf->__Vdly__tf_pop = 0;
    vlSelf->__Vdly__bit_counter = 0;
}
