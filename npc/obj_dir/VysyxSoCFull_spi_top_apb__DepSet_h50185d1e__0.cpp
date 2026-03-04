// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_spi_top_apb.h"

VL_INLINE_OPT void VysyxSoCFull_spi_top_apb___ico_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__0(VysyxSoCFull_spi_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_spi_top_apb___ico_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__0\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_rst_i 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_clk_i 
        = vlSelf->__PVT__clock;
}

VL_INLINE_OPT void VysyxSoCFull_spi_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__0(VysyxSoCFull_spi_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_spi_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__0\n"); );
    // Body
    vlSelf->__PVT__spi_sck = vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__sclk_pad_o;
}

VL_INLINE_OPT void VysyxSoCFull_spi_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__1(VysyxSoCFull_spi_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_spi_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__1\n"); );
    // Body
    vlSelf->__PVT__spi_mosi = vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__mosi_pad_o;
}

VL_INLINE_OPT void VysyxSoCFull_spi_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__2(VysyxSoCFull_spi_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_spi_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__2\n"); );
    // Body
    vlSelf->__PVT__wb_dat_i = vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_dat_o;
    vlSelf->__PVT__spi_irq_out = vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_int_o;
    vlSelf->__PVT__wb_ack = vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_ack_o;
}

VL_INLINE_OPT void VysyxSoCFull_spi_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__3(VysyxSoCFull_spi_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_spi_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__3\n"); );
    // Body
    vlSelf->__PVT__wb_dat_o = vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__wb_dat_o;
    vlSelf->__PVT__wb_sel = vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__wb_sel_o;
    vlSelf->__PVT__wb_we = vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__wb_we_o;
    vlSelf->__PVT__in_prdata = vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__apb_prdata;
    vlSelf->__PVT__wb_stb = vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__wb_stb_o;
    vlSelf->__PVT__wb_cyc = vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__wb_cyc_o;
    vlSelf->__PVT__wb_adr = vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__wb_adr_o;
    vlSelf->__PVT__in_pslverr = vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__apb_pslverr;
    vlSelf->__PVT__in_pready = vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__apb_pready;
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_dat_i 
        = vlSelf->__PVT__wb_dat_o;
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_sel_i 
        = vlSelf->__PVT__wb_sel;
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_we_i 
        = vlSelf->__PVT__wb_we;
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_stb_i 
        = vlSelf->__PVT__wb_stb;
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_cyc_i 
        = vlSelf->__PVT__wb_cyc;
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_adr_i 
        = vlSelf->__PVT__wb_adr;
}

VL_INLINE_OPT void VysyxSoCFull_spi_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__0(VysyxSoCFull_spi_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_spi_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__0\n"); );
    // Body
    vlSelf->__PVT__spi_ss = vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ss_pad_o;
}

VL_INLINE_OPT void VysyxSoCFull_spi_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__4(VysyxSoCFull_spi_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_spi_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__4\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__wb_ack_i 
        = vlSelf->__PVT__wb_ack;
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__wb_dat_i 
        = vlSelf->__PVT__wb_dat_i;
}

VL_INLINE_OPT void VysyxSoCFull_spi_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__1(VysyxSoCFull_spi_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_spi_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__1\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__apb_pwrite 
        = vlSelf->__PVT__in_pwrite;
}

VL_INLINE_OPT void VysyxSoCFull_spi_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__2(VysyxSoCFull_spi_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_spi_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__2\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__miso_pad_i 
        = vlSelf->__PVT__spi_miso;
}

VL_INLINE_OPT void VysyxSoCFull_spi_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__3(VysyxSoCFull_spi_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_spi_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__3\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__apb_pwdata 
        = vlSelf->__PVT__in_pwdata;
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__apb_pstrb 
        = vlSelf->__PVT__in_pstrb;
}

VL_INLINE_OPT void VysyxSoCFull_spi_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__4(VysyxSoCFull_spi_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_spi_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__4\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__apb_psel 
        = vlSelf->__PVT__in_psel;
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__apb_penable 
        = vlSelf->__PVT__in_penable;
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__apb_paddr 
        = vlSelf->__PVT__in_paddr;
}
