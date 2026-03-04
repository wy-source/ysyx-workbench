// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_spi_top.h"

VL_ATTR_COLD void VysyxSoCFull_spi_top___eval_initial__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top(VysyxSoCFull_spi_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_spi_top___eval_initial__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top\n"); );
    // Body
    vlSelf->__PVT__wb_err_o = 0U;
}

VL_ATTR_COLD void VysyxSoCFull_spi_top___ctor_var_reset(VysyxSoCFull_spi_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_spi_top___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__wb_clk_i = 0;
    vlSelf->__PVT__wb_rst_i = 0;
    vlSelf->__PVT__wb_adr_i = 0;
    vlSelf->__PVT__wb_dat_i = 0;
    vlSelf->__PVT__wb_dat_o = 0;
    vlSelf->__PVT__wb_sel_i = 0;
    vlSelf->__PVT__wb_we_i = 0;
    vlSelf->__PVT__wb_stb_i = 0;
    vlSelf->__PVT__wb_cyc_i = 0;
    vlSelf->__PVT__wb_ack_o = 0;
    vlSelf->__PVT__wb_err_o = 0;
    vlSelf->__PVT__wb_int_o = 0;
    vlSelf->__PVT__ss_pad_o = 0;
    vlSelf->__PVT__sclk_pad_o = 0;
    vlSelf->__PVT__mosi_pad_o = 0;
    vlSelf->__PVT__miso_pad_i = 0;
    vlSelf->__PVT__divider = 0;
    vlSelf->__PVT__ctrl = 0;
    vlSelf->__PVT__ss = 0;
    vlSelf->__PVT__wb_dat = 0;
    VL_ZERO_RESET_W(128, vlSelf->__PVT__rx);
    vlSelf->__PVT__rx_negedge = 0;
    vlSelf->__PVT__tx_negedge = 0;
    vlSelf->__PVT__char_len = 0;
    vlSelf->__PVT__go = 0;
    vlSelf->__PVT__lsb = 0;
    vlSelf->__PVT__ie = 0;
    vlSelf->__PVT__ass = 0;
    vlSelf->__PVT__spi_divider_sel = 0;
    vlSelf->__PVT__spi_ctrl_sel = 0;
    vlSelf->__PVT__spi_tx_sel = 0;
    vlSelf->__PVT__spi_ss_sel = 0;
    vlSelf->__PVT__tip = 0;
    vlSelf->__PVT__pos_edge = 0;
    vlSelf->__PVT__neg_edge = 0;
    vlSelf->__PVT__last_bit = 0;
    vlSelf->__Vcellinp__shift__latch = 0;
    vlSelf->__Vdly__wb_dat_o = 0;
    vlSelf->__Vdly__wb_ack_o = 0;
    vlSelf->__Vdly__wb_int_o = 0;
    vlSelf->__Vdly__divider = 0;
    vlSelf->__Vdly__ctrl = 0;
    vlSelf->__Vdly__ss = 0;
}
