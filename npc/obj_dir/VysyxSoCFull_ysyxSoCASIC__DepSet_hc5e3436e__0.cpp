// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_ysyxSoCASIC.h"

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___ico_sequent__TOP__ysyxSoCFull__asic__0(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___ico_sequent__TOP__ysyxSoCFull__asic__0\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard.__PVT__ps2_bundle_data 
        = vlSelf->__PVT__ps2_data;
    vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard.__PVT__ps2_bundle_clk 
        = vlSelf->__PVT__ps2_clk;
    vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__gpio_bundle_in 
        = vlSelf->__PVT__gpio_in;
    vlSymsp->TOP__ysyxSoCFull__asic__luart.__PVT__uart_rx 
        = vlSelf->__PVT__uart_rx;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__lvga.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain.__PVT__io_d 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__lspi.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSelf->__Vcellinp__cpu__reset = ((IData)(vlSelf->__PVT___cpu_reset_chain_io_q) 
                                      | (IData)(vlSelf->__PVT__reset));
    vlSymsp->TOP__ysyxSoCFull__asic__lpsram.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__luart.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__lvga.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__lpsram.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__lspi.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__luart.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__reset 
        = vlSelf->__Vcellinp__cpu__reset;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___ico_sequent__TOP__ysyxSoCFull__asic__1(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___ico_sequent__TOP__ysyxSoCFull__asic__1\n"); );
    // Body
    vlSelf->__PVT__sdram_clk = vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__sdram_bundle_clk;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__0(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__0\n"); );
    // Body
    vlSelf->__PVT___lmrom_auto_in_rdata = vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__auto_in_rdata;
    vlSelf->__PVT___lmrom_auto_in_rid = vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__auto_in_rid;
    vlSelf->__PVT___lmrom_auto_in_arready = vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__auto_in_arready;
    vlSelf->__PVT___lmrom_auto_in_rvalid = vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__auto_in_rvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_1_rdata 
        = vlSelf->__PVT___lmrom_auto_in_rdata;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_1_rid 
        = vlSelf->__PVT___lmrom_auto_in_rid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_1_arready 
        = vlSelf->__PVT___lmrom_auto_in_arready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_1_rvalid 
        = vlSelf->__PVT___lmrom_auto_in_rvalid;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__1(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__1\n"); );
    // Body
    vlSelf->__PVT__sdram_a = vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__sdram_bundle_a;
    vlSelf->__PVT__sdram_ba = vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__sdram_bundle_ba;
    vlSelf->__PVT__sdram_cke = vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__sdram_bundle_cke;
    vlSelf->__PVT__sdram_dqm = vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__sdram_bundle_dqm;
    vlSelf->__PVT__sdram_ras = vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__sdram_bundle_ras;
    vlSelf->__PVT__sdram_cas = vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__sdram_bundle_cas;
    vlSelf->__PVT__sdram_we = vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__sdram_bundle_we;
    vlSelf->__PVT___lsdram_apb_auto_in_prdata = vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__auto_in_prdata;
    vlSelf->sdram_dq1__out__strong__out3 = vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.sdram_bundle_dq1__out;
    vlSelf->sdram_bundle_dq1__en2 = vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.sdram_bundle_dq1__en;
    vlSelf->sdram_dq0__out__strong__out4 = vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.sdram_bundle_dq0__out;
    vlSelf->sdram_bundle_dq0__en1 = vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.sdram_bundle_dq0__en;
    vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_6_prdata 
        = vlSelf->__PVT___lsdram_apb_auto_in_prdata;
    vlSelf->sdram_dq1__out__strong__en3 = vlSelf->sdram_bundle_dq1__en2;
    vlSelf->sdram_dq0__out__strong__en4 = vlSelf->sdram_bundle_dq0__en1;
    vlSelf->sdram_dq1__out__strong = ((IData)(vlSelf->sdram_dq1__out__strong__out3) 
                                      & (IData)(vlSelf->sdram_dq1__out__strong__en3));
    vlSelf->sdram_dq1__out__strong__en = vlSelf->sdram_dq1__out__strong__en3;
    vlSelf->sdram_dq0__out__strong = ((IData)(vlSelf->sdram_dq0__out__strong__out4) 
                                      & (IData)(vlSelf->sdram_dq0__out__strong__en4));
    vlSelf->sdram_dq0__out__strong__en = vlSelf->sdram_dq0__out__strong__en4;
    vlSelf->sdram_dq1__out = vlSelf->sdram_dq1__out__strong;
    vlSelf->sdram_dq1__en = vlSelf->sdram_dq1__out__strong__en;
    vlSelf->sdram_dq0__out = vlSelf->sdram_dq0__out__strong;
    vlSelf->sdram_dq0__en = vlSelf->sdram_dq0__out__strong__en;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__2(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__2\n"); );
    // Body
    vlSelf->__PVT__spi_sck = vlSymsp->TOP__ysyxSoCFull__asic__lspi.__PVT__spi_bundle_sck;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__3(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__3\n"); );
    // Body
    vlSelf->__PVT___cpu_reset_chain_io_q = vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain.__PVT__io_q;
    vlSelf->__Vcellinp__cpu__reset = ((IData)(vlSelf->__PVT___cpu_reset_chain_io_q) 
                                      | (IData)(vlSelf->__PVT__reset));
    vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__reset 
        = vlSelf->__Vcellinp__cpu__reset;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__4(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__4\n"); );
    // Body
    vlSelf->__PVT__spi_mosi = vlSymsp->TOP__ysyxSoCFull__asic__lspi.__PVT__spi_bundle_mosi;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__5(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__5\n"); );
    // Body
    vlSelf->__PVT___lspi_auto_in_prdata = vlSymsp->TOP__ysyxSoCFull__asic__lspi.__PVT__auto_in_prdata;
    vlSelf->__PVT___lspi_auto_in_pslverr = vlSymsp->TOP__ysyxSoCFull__asic__lspi.__PVT__auto_in_pslverr;
    vlSelf->__PVT___lspi_auto_in_pready = vlSymsp->TOP__ysyxSoCFull__asic__lspi.__PVT__auto_in_pready;
    vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_0_prdata 
        = vlSelf->__PVT___lspi_auto_in_prdata;
    vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_0_pslverr 
        = vlSelf->__PVT___lspi_auto_in_pslverr;
    vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_0_pready 
        = vlSelf->__PVT___lspi_auto_in_pready;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__6(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__6\n"); );
    // Body
    vlSelf->__PVT___lpsram_auto_in_prdata = vlSymsp->TOP__ysyxSoCFull__asic__lpsram.__PVT__auto_in_prdata;
    vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_2_prdata 
        = vlSelf->__PVT___lpsram_auto_in_prdata;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__7(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__7\n"); );
    // Body
    vlSelf->__PVT___axi4frag_auto_in_wready = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_wready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_wready 
        = vlSelf->__PVT___axi4frag_auto_in_wready;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__8(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__8\n"); );
    // Body
    vlSelf->__PVT___axi4xbar_auto_anon_in_wready = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_wready;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_wready 
        = vlSelf->__PVT___axi4xbar_auto_anon_in_wready;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__9(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__9\n"); );
    // Body
    vlSelf->__PVT___axi4frag_auto_in_arready = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_arready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_arready 
        = vlSelf->__PVT___axi4frag_auto_in_arready;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__10(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__10\n"); );
    // Body
    vlSelf->__PVT___axi4xbar_auto_anon_in_arready = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_arready;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_arready 
        = vlSelf->__PVT___axi4xbar_auto_anon_in_arready;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__11(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__11\n"); );
    // Body
    vlSelf->__PVT___axi4frag_auto_in_awready = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_awready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_awready 
        = vlSelf->__PVT___axi4frag_auto_in_awready;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__12(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__12\n"); );
    // Body
    vlSelf->__PVT___axi4xbar_auto_anon_in_awready = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_awready;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_awready 
        = vlSelf->__PVT___axi4xbar_auto_anon_in_awready;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__13(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__13\n"); );
    // Body
    vlSelf->__PVT___axi4ram_auto_in_rresp = vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_rresp;
    vlSelf->__PVT___axi4ram_auto_in_bresp = vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_bresp;
    vlSelf->__PVT___axi4ram_auto_in_rid = vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_rid;
    vlSelf->__PVT___axi4ram_auto_in_bid = vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_bid;
    vlSelf->__PVT___axi4ram_auto_in_bvalid = vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_bvalid;
    vlSelf->__PVT___axi4ram_auto_in_rvalid = vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_rvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_rresp 
        = vlSelf->__PVT___axi4ram_auto_in_rresp;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_bresp 
        = vlSelf->__PVT___axi4ram_auto_in_bresp;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_rid 
        = vlSelf->__PVT___axi4ram_auto_in_rid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_bid 
        = vlSelf->__PVT___axi4ram_auto_in_bid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_bvalid 
        = vlSelf->__PVT___axi4ram_auto_in_bvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_rvalid 
        = vlSelf->__PVT___axi4ram_auto_in_rvalid;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__14(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__14\n"); );
    // Body
    vlSelf->__PVT___axi42apb_auto_in_bid = vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_bid;
    vlSelf->__PVT___axi42apb_auto_in_rid = vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_rid;
    vlSelf->__PVT___axi42apb_auto_out_penable = vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_penable;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_bid 
        = vlSelf->__PVT___axi42apb_auto_in_bid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_rid 
        = vlSelf->__PVT___axi42apb_auto_in_rid;
    vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__in_penable 
        = vlSelf->__PVT___axi42apb_auto_out_penable;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__15(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__15\n"); );
    // Body
    vlSelf->__PVT___apbdelay_delayer_out_penable = vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__out_penable;
    vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_penable 
        = vlSelf->__PVT___apbdelay_delayer_out_penable;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__16(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__16\n"); );
    // Body
    vlSelf->__PVT___axi4buf_auto_out_bready = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_bready;
    vlSelf->__PVT___axi4buf_auto_in_bvalid = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_bvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_bready 
        = vlSelf->__PVT___axi4buf_auto_out_bready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_bvalid 
        = vlSelf->__PVT___axi4buf_auto_in_bvalid;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__17(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__17\n"); );
    // Body
    vlSelf->__PVT___axi4buf_auto_out_rready = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_rready;
    vlSelf->__PVT___axi4buf_auto_in_rvalid = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_rvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_rready 
        = vlSelf->__PVT___axi4buf_auto_out_rready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_rvalid 
        = vlSelf->__PVT___axi4buf_auto_in_rvalid;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__18(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__18\n"); );
    // Body
    vlSelf->__PVT___axi4buf_auto_in_wready = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_wready;
    vlSelf->__PVT___axi4buf_auto_out_wvalid = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_wvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_wready 
        = vlSelf->__PVT___axi4buf_auto_in_wready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_wvalid 
        = vlSelf->__PVT___axi4buf_auto_out_wvalid;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__19(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__19\n"); );
    // Body
    vlSelf->__PVT___axi4buf_auto_in_awready = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_awready;
    vlSelf->__PVT___axi4buf_auto_out_awvalid = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_awvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_awready 
        = vlSelf->__PVT___axi4buf_auto_in_awready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_awvalid 
        = vlSelf->__PVT___axi4buf_auto_out_awvalid;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__20(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__20\n"); );
    // Body
    vlSelf->__PVT___axi4buf_auto_in_arready = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_arready;
    vlSelf->__PVT___axi4buf_auto_out_arvalid = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_arvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_arready 
        = vlSelf->__PVT___axi4buf_auto_in_arready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_arvalid 
        = vlSelf->__PVT___axi4buf_auto_out_arvalid;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__21(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__21\n"); );
    // Body
    vlSelf->__PVT___lgpio_auto_in_pready = vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__auto_in_pready;
    vlSelf->__PVT___lgpio_auto_in_prdata = vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__auto_in_prdata;
    vlSelf->__PVT___lgpio_auto_in_pslverr = vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__auto_in_pslverr;
    vlSelf->__PVT__gpio_out = vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__gpio_bundle_out;
    vlSelf->__PVT__gpio_seg_0 = vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__gpio_bundle_seg_0;
    vlSelf->__PVT__gpio_seg_1 = vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__gpio_bundle_seg_1;
    vlSelf->__PVT__gpio_seg_2 = vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__gpio_bundle_seg_2;
    vlSelf->__PVT__gpio_seg_3 = vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__gpio_bundle_seg_3;
    vlSelf->__PVT__gpio_seg_4 = vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__gpio_bundle_seg_4;
    vlSelf->__PVT__gpio_seg_5 = vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__gpio_bundle_seg_5;
    vlSelf->__PVT__gpio_seg_6 = vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__gpio_bundle_seg_6;
    vlSelf->__PVT__gpio_seg_7 = vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__gpio_bundle_seg_7;
    vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_3_pready 
        = vlSelf->__PVT___lgpio_auto_in_pready;
    vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_3_prdata 
        = vlSelf->__PVT___lgpio_auto_in_prdata;
    vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_3_pslverr 
        = vlSelf->__PVT___lgpio_auto_in_pslverr;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__0(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__0\n"); );
    // Body
    vlSelf->__PVT__spi_ss = vlSymsp->TOP__ysyxSoCFull__asic__lspi.__PVT__spi_bundle_ss;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__22(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__22\n"); );
    // Body
    vlSelf->__PVT___lsdram_apb_auto_in_pready = vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__auto_in_pready;
    vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_6_pready 
        = vlSelf->__PVT___lsdram_apb_auto_in_pready;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__1(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__1\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__sdram_bundle_dq0 
        = vlSelf->__PVT__sdram_dq0;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__2(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__2\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__sdram_bundle_dq1 
        = vlSelf->__PVT__sdram_dq1;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__3(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__3\n"); );
    // Body
    vlSelf->__PVT___axi4buf_auto_in_bresp = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_bresp;
    vlSelf->__PVT___axi4buf_auto_in_bid = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_bid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_bresp 
        = vlSelf->__PVT___axi4buf_auto_in_bresp;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_bid 
        = vlSelf->__PVT___axi4buf_auto_in_bid;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__4(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__4\n"); );
    // Body
    vlSelf->__PVT___axi4buf_auto_in_rresp = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_rresp;
    vlSelf->__PVT___axi4buf_auto_in_rdata = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_rdata;
    vlSelf->__PVT___axi4buf_auto_in_rlast = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_rlast;
    vlSelf->__PVT___axi4buf_auto_in_rid = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_rid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_rresp 
        = vlSelf->__PVT___axi4buf_auto_in_rresp;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_rdata 
        = vlSelf->__PVT___axi4buf_auto_in_rdata;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_rlast 
        = vlSelf->__PVT___axi4buf_auto_in_rlast;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_rid 
        = vlSelf->__PVT___axi4buf_auto_in_rid;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__5(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__5\n"); );
    // Body
    vlSelf->__PVT___axi4buf_auto_out_wstrb = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_wstrb;
    vlSelf->__PVT___axi4buf_auto_out_wdata = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_wdata;
    vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_wstrb 
        = vlSelf->__PVT___axi4buf_auto_out_wstrb;
    vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_wdata 
        = vlSelf->__PVT___axi4buf_auto_out_wdata;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__6(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__6\n"); );
    // Body
    vlSelf->__PVT___axi4buf_auto_out_awid = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_awid;
    vlSelf->__PVT___axi4buf_auto_out_awlen = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_awlen;
    vlSelf->__PVT___axi4buf_auto_out_awsize = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_awsize;
    vlSelf->__PVT___axi4buf_auto_out_awaddr = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_awaddr;
    vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_awid 
        = vlSelf->__PVT___axi4buf_auto_out_awid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_awlen 
        = vlSelf->__PVT___axi4buf_auto_out_awlen;
    vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_awsize 
        = vlSelf->__PVT___axi4buf_auto_out_awsize;
    vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_awaddr 
        = vlSelf->__PVT___axi4buf_auto_out_awaddr;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__7(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__7\n"); );
    // Body
    vlSelf->__PVT___axi4buf_auto_out_arid = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_arid;
    vlSelf->__PVT___axi4buf_auto_out_arlen = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_arlen;
    vlSelf->__PVT___axi4buf_auto_out_arsize = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_arsize;
    vlSelf->__PVT___axi4buf_auto_out_araddr = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_araddr;
    vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_arid 
        = vlSelf->__PVT___axi4buf_auto_out_arid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_arlen 
        = vlSelf->__PVT___axi4buf_auto_out_arlen;
    vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_arsize 
        = vlSelf->__PVT___axi4buf_auto_out_arsize;
    vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_araddr 
        = vlSelf->__PVT___axi4buf_auto_out_araddr;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__8(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__8\n"); );
    // Body
    vlSelf->__PVT___axi42apb_auto_in_arready = vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_arready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_arready 
        = vlSelf->__PVT___axi42apb_auto_in_arready;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__23(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__23\n"); );
    // Body
    vlSelf->__PVT___axi4frag_auto_out_arid = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_arid;
    vlSelf->__PVT___axi4frag_auto_out_arburst = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_arburst;
    vlSelf->__PVT___axi4frag_auto_out_arsize = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_arsize;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_arid 
        = vlSelf->__PVT___axi4frag_auto_out_arid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_arburst 
        = vlSelf->__PVT___axi4frag_auto_out_arburst;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_arsize 
        = vlSelf->__PVT___axi4frag_auto_out_arsize;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__24(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__24\n"); );
    // Body
    vlSelf->__PVT___axi4yank_auto_out_arid = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_arid;
    vlSelf->__PVT___axi4yank_auto_out_arburst = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_arburst;
    vlSelf->__PVT___axi4yank_auto_out_arsize = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_arsize;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_arid 
        = vlSelf->__PVT___axi4yank_auto_out_arid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_arburst 
        = vlSelf->__PVT___axi4yank_auto_out_arburst;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_arsize 
        = vlSelf->__PVT___axi4yank_auto_out_arsize;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__25(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__25\n"); );
    // Body
    vlSelf->__PVT___axi4xbar_1_auto_anon_out_2_arid 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_arid;
    vlSelf->__PVT___axi4xbar_1_auto_anon_out_1_arid 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_1_arid;
    vlSelf->__PVT___axi4xbar_1_auto_anon_out_0_arid 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_arid;
    vlSelf->__PVT___axi4xbar_1_auto_anon_out_0_arburst 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_arburst;
    vlSelf->__PVT___axi4xbar_1_auto_anon_out_0_arsize 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_arsize;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_arid 
        = vlSelf->__PVT___axi4xbar_1_auto_anon_out_2_arid;
    vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__auto_in_arid 
        = vlSelf->__PVT___axi4xbar_1_auto_anon_out_1_arid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_arid 
        = vlSelf->__PVT___axi4xbar_1_auto_anon_out_0_arid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_arburst 
        = vlSelf->__PVT___axi4xbar_1_auto_anon_out_0_arburst;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_arsize 
        = vlSelf->__PVT___axi4xbar_1_auto_anon_out_0_arsize;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__26(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__26\n"); );
    // Body
    vlSelf->__PVT___axi4frag_auto_out_awid = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awid;
    vlSelf->__PVT___axi4frag_auto_out_awburst = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awburst;
    vlSelf->__PVT___axi4frag_auto_out_awsize = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awsize;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_awid 
        = vlSelf->__PVT___axi4frag_auto_out_awid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_awburst 
        = vlSelf->__PVT___axi4frag_auto_out_awburst;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_awsize 
        = vlSelf->__PVT___axi4frag_auto_out_awsize;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__27(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__27\n"); );
    // Body
    vlSelf->__PVT___axi4yank_auto_out_awid = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_awid;
    vlSelf->__PVT___axi4yank_auto_out_awburst = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_awburst;
    vlSelf->__PVT___axi4yank_auto_out_awsize = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_awsize;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_awid 
        = vlSelf->__PVT___axi4yank_auto_out_awid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_awburst 
        = vlSelf->__PVT___axi4yank_auto_out_awburst;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_awsize 
        = vlSelf->__PVT___axi4yank_auto_out_awsize;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__28(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__28\n"); );
    // Body
    vlSelf->__PVT___axi4xbar_1_auto_anon_out_2_awid 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_awid;
    vlSelf->__PVT___axi4xbar_1_auto_anon_out_0_awid 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_awid;
    vlSelf->__PVT___axi4xbar_1_auto_anon_out_0_awburst 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_awburst;
    vlSelf->__PVT___axi4xbar_1_auto_anon_out_0_awsize 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_awsize;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_awid 
        = vlSelf->__PVT___axi4xbar_1_auto_anon_out_2_awid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_awid 
        = vlSelf->__PVT___axi4xbar_1_auto_anon_out_0_awid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_awburst 
        = vlSelf->__PVT___axi4xbar_1_auto_anon_out_0_awburst;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_awsize 
        = vlSelf->__PVT___axi4xbar_1_auto_anon_out_0_awsize;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__9(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__9\n"); );
    // Body
    vlSelf->__PVT__uart_tx = vlSymsp->TOP__ysyxSoCFull__asic__luart.__PVT__uart_tx;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__10(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__10\n"); );
    // Body
    vlSelf->__PVT___cpu_auto_master_out_arvalid = vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_arvalid;
    vlSelf->__PVT___cpu_auto_master_out_rready = vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_rready;
    vlSelf->__PVT___cpu_auto_master_out_araddr = vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_araddr;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_arvalid 
        = vlSelf->__PVT___cpu_auto_master_out_arvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_rready 
        = vlSelf->__PVT___cpu_auto_master_out_rready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_araddr 
        = vlSelf->__PVT___cpu_auto_master_out_araddr;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__11(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__11\n"); );
    // Body
    vlSelf->__PVT___axi4xbar_auto_anon_out_arvalid 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_arvalid;
    vlSelf->__PVT___axi4xbar_auto_anon_out_rready = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_rready;
    vlSelf->__PVT___axi4xbar_auto_anon_out_araddr = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_araddr;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_arvalid 
        = vlSelf->__PVT___axi4xbar_auto_anon_out_arvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_rready 
        = vlSelf->__PVT___axi4xbar_auto_anon_out_rready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_araddr 
        = vlSelf->__PVT___axi4xbar_auto_anon_out_araddr;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__12(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__12\n"); );
    // Body
    vlSelf->__PVT___axi4frag_auto_out_rready = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_rready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_rready 
        = vlSelf->__PVT___axi4frag_auto_out_rready;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__13(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__13\n"); );
    // Body
    vlSelf->__PVT___axi4yank_auto_out_rready = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_rready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rready 
        = vlSelf->__PVT___axi4yank_auto_out_rready;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__14(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__14\n"); );
    // Body
    vlSelf->__PVT___cpu_auto_master_out_wvalid = vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_wvalid;
    vlSelf->__PVT___cpu_auto_master_out_bready = vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_bready;
    vlSelf->__PVT___cpu_auto_master_out_awvalid = vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_awvalid;
    vlSelf->__PVT___cpu_auto_master_out_wstrb = vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_wstrb;
    vlSelf->__PVT___cpu_auto_master_out_wdata = vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_wdata;
    vlSelf->__PVT___cpu_auto_master_out_awaddr = vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_awaddr;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_wvalid 
        = vlSelf->__PVT___cpu_auto_master_out_wvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_bready 
        = vlSelf->__PVT___cpu_auto_master_out_bready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_awvalid 
        = vlSelf->__PVT___cpu_auto_master_out_awvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_wstrb 
        = vlSelf->__PVT___cpu_auto_master_out_wstrb;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_wdata 
        = vlSelf->__PVT___cpu_auto_master_out_wdata;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_awaddr 
        = vlSelf->__PVT___cpu_auto_master_out_awaddr;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__15(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__15\n"); );
    // Body
    vlSelf->__PVT___axi4xbar_auto_anon_out_wvalid = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_wvalid;
    vlSelf->__PVT___axi4xbar_auto_anon_out_bready = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_bready;
    vlSelf->__PVT___axi4xbar_auto_anon_out_awvalid 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_awvalid;
    vlSelf->__PVT___axi4xbar_auto_anon_out_wstrb = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_wstrb;
    vlSelf->__PVT___axi4xbar_auto_anon_out_wdata = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_wdata;
    vlSelf->__PVT___axi4xbar_auto_anon_out_awaddr = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_awaddr;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_wvalid 
        = vlSelf->__PVT___axi4xbar_auto_anon_out_wvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_bready 
        = vlSelf->__PVT___axi4xbar_auto_anon_out_bready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_awvalid 
        = vlSelf->__PVT___axi4xbar_auto_anon_out_awvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_wstrb 
        = vlSelf->__PVT___axi4xbar_auto_anon_out_wstrb;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_wdata 
        = vlSelf->__PVT___axi4xbar_auto_anon_out_wdata;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_awaddr 
        = vlSelf->__PVT___axi4xbar_auto_anon_out_awaddr;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__16(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__16\n"); );
    // Body
    vlSelf->__PVT___axi4xbar_1_auto_anon_in_bvalid 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_bvalid 
        = vlSelf->__PVT___axi4xbar_1_auto_anon_in_bvalid;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__17(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__17\n"); );
    // Body
    vlSelf->__PVT___axi4yank_auto_in_bvalid = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_bvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_bvalid 
        = vlSelf->__PVT___axi4yank_auto_in_bvalid;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__18(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__18\n"); );
    // Body
    vlSelf->__PVT___axi4xbar_1_auto_anon_in_rvalid 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_rvalid 
        = vlSelf->__PVT___axi4xbar_1_auto_anon_in_rvalid;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__19(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__19\n"); );
    // Body
    vlSelf->__PVT___axi4yank_auto_in_rvalid = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_rvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_rvalid 
        = vlSelf->__PVT___axi4yank_auto_in_rvalid;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__20(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__20\n"); );
    // Body
    vlSelf->__PVT___axi4frag_auto_in_rvalid = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_rvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_rvalid 
        = vlSelf->__PVT___axi4frag_auto_in_rvalid;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__21(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__21\n"); );
    // Body
    vlSelf->__PVT___axi4xbar_auto_anon_in_rvalid = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_rvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_rvalid 
        = vlSelf->__PVT___axi4xbar_auto_anon_in_rvalid;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__22(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__22\n"); );
    // Body
    vlSelf->__PVT___axi42apb_auto_in_awready = vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_awready;
    vlSelf->__PVT___axi42apb_auto_in_wready = vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_wready;
    vlSelf->__PVT___axi42apb_auto_out_psel = vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_psel;
    vlSelf->__PVT___axi42apb_auto_out_pwrite = vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwrite;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_awready 
        = vlSelf->__PVT___axi42apb_auto_in_awready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_wready 
        = vlSelf->__PVT___axi42apb_auto_in_wready;
    vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__in_psel 
        = vlSelf->__PVT___axi42apb_auto_out_psel;
    vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__in_pwrite 
        = vlSelf->__PVT___axi42apb_auto_out_pwrite;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__23(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__23\n"); );
    // Body
    vlSelf->__PVT___apbdelay_delayer_out_psel = vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__out_psel;
    vlSelf->__PVT___apbdelay_delayer_out_pwrite = vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__out_pwrite;
    vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_psel 
        = vlSelf->__PVT___apbdelay_delayer_out_psel;
    vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_pwrite 
        = vlSelf->__PVT___apbdelay_delayer_out_pwrite;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__24(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__24\n"); );
    // Body
    vlSelf->__PVT___apbxbar_auto_anon_out_5_pwrite 
        = vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_5_pwrite;
    vlSelf->__PVT___apbxbar_auto_anon_out_4_pwrite 
        = vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_4_pwrite;
    vlSelf->__PVT___apbxbar_auto_anon_out_0_pwrite 
        = vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_0_pwrite;
    vlSelf->__PVT___apbxbar_auto_anon_out_3_pwrite 
        = vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_3_pwrite;
    vlSelf->__PVT___apbxbar_auto_anon_out_1_pwrite 
        = vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_1_pwrite;
    vlSelf->__PVT___apbxbar_auto_anon_out_6_pwrite 
        = vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_6_pwrite;
    vlSelf->__PVT___apbxbar_auto_anon_out_2_pwrite 
        = vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_2_pwrite;
    vlSymsp->TOP__ysyxSoCFull__asic__lvga.__PVT__auto_in_pwrite 
        = vlSelf->__PVT___apbxbar_auto_anon_out_5_pwrite;
    vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard.__PVT__auto_in_pwrite 
        = vlSelf->__PVT___apbxbar_auto_anon_out_4_pwrite;
    vlSymsp->TOP__ysyxSoCFull__asic__lspi.__PVT__auto_in_pwrite 
        = vlSelf->__PVT___apbxbar_auto_anon_out_0_pwrite;
    vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__auto_in_pwrite 
        = vlSelf->__PVT___apbxbar_auto_anon_out_3_pwrite;
    vlSymsp->TOP__ysyxSoCFull__asic__luart.__PVT__auto_in_pwrite 
        = vlSelf->__PVT___apbxbar_auto_anon_out_1_pwrite;
    vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__auto_in_pwrite 
        = vlSelf->__PVT___apbxbar_auto_anon_out_6_pwrite;
    vlSymsp->TOP__ysyxSoCFull__asic__lpsram.__PVT__auto_in_pwrite 
        = vlSelf->__PVT___apbxbar_auto_anon_out_2_pwrite;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__25(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__25\n"); );
    // Body
    vlSelf->__PVT___axi4frag_auto_out_arecho_real_last 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_arecho_real_last;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_arecho_real_last 
        = vlSelf->__PVT___axi4frag_auto_out_arecho_real_last;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__26(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__26\n"); );
    // Body
    vlSelf->__PVT___axi4frag_auto_out_awecho_real_last 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awecho_real_last;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_awecho_real_last 
        = vlSelf->__PVT___axi4frag_auto_out_awecho_real_last;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__27(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__27\n"); );
    // Body
    vlSelf->__PVT___axi4ram_auto_in_rdata = vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_rdata;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_rdata 
        = vlSelf->__PVT___axi4ram_auto_in_rdata;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__28(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__28\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__lspi.__PVT__spi_bundle_miso 
        = vlSelf->__PVT__spi_miso;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__29(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__29\n"); );
    // Body
    vlSelf->__PVT___axi4frag_auto_out_arvalid = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_arvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_arvalid 
        = vlSelf->__PVT___axi4frag_auto_out_arvalid;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__30(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__30\n"); );
    // Body
    vlSelf->__PVT___axi4frag_auto_out_wstrb = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_wstrb;
    vlSelf->__PVT___axi4frag_auto_out_wdata = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_wdata;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_wstrb 
        = vlSelf->__PVT___axi4frag_auto_out_wstrb;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_wdata 
        = vlSelf->__PVT___axi4frag_auto_out_wdata;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__31(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__31\n"); );
    // Body
    vlSelf->__PVT___axi4yank_auto_out_wstrb = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_wstrb;
    vlSelf->__PVT___axi4yank_auto_out_wdata = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_wdata;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_wstrb 
        = vlSelf->__PVT___axi4yank_auto_out_wstrb;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_wdata 
        = vlSelf->__PVT___axi4yank_auto_out_wdata;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__32(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__32\n"); );
    // Body
    vlSelf->__PVT___axi4xbar_1_auto_anon_out_2_wstrb 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_wstrb;
    vlSelf->__PVT___axi4xbar_1_auto_anon_out_0_wstrb 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_wstrb;
    vlSelf->__PVT___axi4xbar_1_auto_anon_out_2_wdata 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_wdata;
    vlSelf->__PVT___axi4xbar_1_auto_anon_out_0_wdata 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_wdata;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_wstrb 
        = vlSelf->__PVT___axi4xbar_1_auto_anon_out_2_wstrb;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_wstrb 
        = vlSelf->__PVT___axi4xbar_1_auto_anon_out_0_wstrb;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_wdata 
        = vlSelf->__PVT___axi4xbar_1_auto_anon_out_2_wdata;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_wdata 
        = vlSelf->__PVT___axi4xbar_1_auto_anon_out_0_wdata;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__33(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__33\n"); );
    // Body
    vlSelf->__PVT___axi4xbar_1_auto_anon_in_bresp = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bresp;
    vlSelf->__PVT___axi4xbar_1_auto_anon_in_bid = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_bresp 
        = vlSelf->__PVT___axi4xbar_1_auto_anon_in_bresp;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_bid 
        = vlSelf->__PVT___axi4xbar_1_auto_anon_in_bid;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__34(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__34\n"); );
    // Body
    vlSelf->__PVT___axi4yank_auto_in_bresp = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_bresp;
    vlSelf->__PVT___axi4yank_auto_in_bid = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_bid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_bresp 
        = vlSelf->__PVT___axi4yank_auto_in_bresp;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_bid 
        = vlSelf->__PVT___axi4yank_auto_in_bid;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__35(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__35\n"); );
    // Body
    vlSelf->__PVT___axi4frag_auto_in_bid = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_bid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_bid 
        = vlSelf->__PVT___axi4frag_auto_in_bid;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__36(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__36\n"); );
    // Body
    vlSelf->__PVT___axi4xbar_auto_anon_in_bid = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_bid;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_bid 
        = vlSelf->__PVT___axi4xbar_auto_anon_in_bid;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__37(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__37\n"); );
    // Body
    vlSelf->__PVT___axi4xbar_1_auto_anon_out_1_rready 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_1_rready;
    vlSelf->__PVT___axi4xbar_1_auto_anon_out_0_rready 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_rready;
    vlSelf->__PVT___axi4xbar_1_auto_anon_out_2_rready 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_rready;
    vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__auto_in_rready 
        = vlSelf->__PVT___axi4xbar_1_auto_anon_out_1_rready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_rready 
        = vlSelf->__PVT___axi4xbar_1_auto_anon_out_0_rready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_rready 
        = vlSelf->__PVT___axi4xbar_1_auto_anon_out_2_rready;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__38(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__38\n"); );
    // Body
    vlSelf->__PVT___axi4ram_auto_in_arready = vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_arready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_arready 
        = vlSelf->__PVT___axi4ram_auto_in_arready;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__39(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__39\n"); );
    // Body
    vlSelf->__PVT___axi4xbar_1_auto_anon_in_rresp = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rresp;
    vlSelf->__PVT___axi4xbar_1_auto_anon_in_rlast = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast;
    vlSelf->__PVT___axi4xbar_1_auto_anon_in_rid = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_rresp 
        = vlSelf->__PVT___axi4xbar_1_auto_anon_in_rresp;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_rlast 
        = vlSelf->__PVT___axi4xbar_1_auto_anon_in_rlast;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_rid 
        = vlSelf->__PVT___axi4xbar_1_auto_anon_in_rid;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__40(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__40\n"); );
    // Body
    vlSelf->__PVT___axi4yank_auto_in_rresp = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_rresp;
    vlSelf->__PVT___axi4yank_auto_in_rlast = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_rlast;
    vlSelf->__PVT___axi4yank_auto_in_rid = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_rid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_rresp 
        = vlSelf->__PVT___axi4yank_auto_in_rresp;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_rlast 
        = vlSelf->__PVT___axi4yank_auto_in_rlast;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_rid 
        = vlSelf->__PVT___axi4yank_auto_in_rid;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__41(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__41\n"); );
    // Body
    vlSelf->__PVT___axi4frag_auto_in_rresp = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_rresp;
    vlSelf->__PVT___axi4frag_auto_in_rid = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_rid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_rresp 
        = vlSelf->__PVT___axi4frag_auto_in_rresp;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_rid 
        = vlSelf->__PVT___axi4frag_auto_in_rid;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__42(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__42\n"); );
    // Body
    vlSelf->__PVT___axi4xbar_auto_anon_in_rresp = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_rresp;
    vlSelf->__PVT___axi4xbar_auto_anon_in_rid = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_rid;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_rresp 
        = vlSelf->__PVT___axi4xbar_auto_anon_in_rresp;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_rid 
        = vlSelf->__PVT___axi4xbar_auto_anon_in_rid;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__43(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__43\n"); );
    // Body
    vlSelf->__PVT___axi42apb_auto_out_pwdata = vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata;
    vlSelf->__PVT___axi42apb_auto_out_pstrb = vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb;
    vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__in_pwdata 
        = vlSelf->__PVT___axi42apb_auto_out_pwdata;
    vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__in_pstrb 
        = vlSelf->__PVT___axi42apb_auto_out_pstrb;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__44(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__44\n"); );
    // Body
    vlSelf->__PVT___apbdelay_delayer_out_pwdata = vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__out_pwdata;
    vlSelf->__PVT___apbdelay_delayer_out_pstrb = vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__out_pstrb;
    vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_pwdata 
        = vlSelf->__PVT___apbdelay_delayer_out_pwdata;
    vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_pstrb 
        = vlSelf->__PVT___apbdelay_delayer_out_pstrb;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__45(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__45\n"); );
    // Body
    vlSelf->__PVT___apbxbar_auto_anon_out_5_pwdata 
        = vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_5_pwdata;
    vlSelf->__PVT___apbxbar_auto_anon_out_4_pwdata 
        = vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_4_pwdata;
    vlSelf->__PVT___apbxbar_auto_anon_out_3_pwdata 
        = vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_3_pwdata;
    vlSelf->__PVT___apbxbar_auto_anon_out_0_pwdata 
        = vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_0_pwdata;
    vlSelf->__PVT___apbxbar_auto_anon_out_6_pwdata 
        = vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_6_pwdata;
    vlSelf->__PVT___apbxbar_auto_anon_out_1_pwdata 
        = vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_1_pwdata;
    vlSelf->__PVT___apbxbar_auto_anon_out_2_pwdata 
        = vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_2_pwdata;
    vlSelf->__PVT___apbxbar_auto_anon_out_5_pstrb = vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_5_pstrb;
    vlSelf->__PVT___apbxbar_auto_anon_out_4_pstrb = vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_4_pstrb;
    vlSelf->__PVT___apbxbar_auto_anon_out_3_pstrb = vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_3_pstrb;
    vlSelf->__PVT___apbxbar_auto_anon_out_1_pstrb = vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_1_pstrb;
    vlSelf->__PVT___apbxbar_auto_anon_out_0_pstrb = vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_0_pstrb;
    vlSelf->__PVT___apbxbar_auto_anon_out_6_pstrb = vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_6_pstrb;
    vlSelf->__PVT___apbxbar_auto_anon_out_2_pstrb = vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_2_pstrb;
    vlSymsp->TOP__ysyxSoCFull__asic__lvga.__PVT__auto_in_pwdata 
        = vlSelf->__PVT___apbxbar_auto_anon_out_5_pwdata;
    vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard.__PVT__auto_in_pwdata 
        = vlSelf->__PVT___apbxbar_auto_anon_out_4_pwdata;
    vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__auto_in_pwdata 
        = vlSelf->__PVT___apbxbar_auto_anon_out_3_pwdata;
    vlSymsp->TOP__ysyxSoCFull__asic__lspi.__PVT__auto_in_pwdata 
        = vlSelf->__PVT___apbxbar_auto_anon_out_0_pwdata;
    vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__auto_in_pwdata 
        = vlSelf->__PVT___apbxbar_auto_anon_out_6_pwdata;
    vlSymsp->TOP__ysyxSoCFull__asic__luart.__PVT__auto_in_pwdata 
        = vlSelf->__PVT___apbxbar_auto_anon_out_1_pwdata;
    vlSymsp->TOP__ysyxSoCFull__asic__lpsram.__PVT__auto_in_pwdata 
        = vlSelf->__PVT___apbxbar_auto_anon_out_2_pwdata;
    vlSymsp->TOP__ysyxSoCFull__asic__lvga.__PVT__auto_in_pstrb 
        = vlSelf->__PVT___apbxbar_auto_anon_out_5_pstrb;
    vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard.__PVT__auto_in_pstrb 
        = vlSelf->__PVT___apbxbar_auto_anon_out_4_pstrb;
    vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__auto_in_pstrb 
        = vlSelf->__PVT___apbxbar_auto_anon_out_3_pstrb;
    vlSymsp->TOP__ysyxSoCFull__asic__luart.__PVT__auto_in_pstrb 
        = vlSelf->__PVT___apbxbar_auto_anon_out_1_pstrb;
    vlSymsp->TOP__ysyxSoCFull__asic__lspi.__PVT__auto_in_pstrb 
        = vlSelf->__PVT___apbxbar_auto_anon_out_0_pstrb;
    vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__auto_in_pstrb 
        = vlSelf->__PVT___apbxbar_auto_anon_out_6_pstrb;
    vlSymsp->TOP__ysyxSoCFull__asic__lpsram.__PVT__auto_in_pstrb 
        = vlSelf->__PVT___apbxbar_auto_anon_out_2_pstrb;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__46(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__46\n"); );
    // Body
    vlSelf->__PVT___axi42apb_auto_out_paddr = vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr;
    vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__in_paddr 
        = vlSelf->__PVT___axi42apb_auto_out_paddr;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__47(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__47\n"); );
    // Body
    vlSelf->__PVT___apbdelay_delayer_out_paddr = vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__out_paddr;
    vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_paddr 
        = vlSelf->__PVT___apbdelay_delayer_out_paddr;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__48(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__48\n"); );
    // Body
    vlSelf->__PVT___apbxbar_auto_anon_out_5_paddr = vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_5_paddr;
    vlSelf->__PVT___apbxbar_auto_anon_out_4_paddr = vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_4_paddr;
    vlSelf->__PVT___apbxbar_auto_anon_out_3_paddr = vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_3_paddr;
    vlSelf->__PVT___apbxbar_auto_anon_out_2_paddr = vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_2_paddr;
    vlSelf->__PVT___apbxbar_auto_anon_out_0_paddr = vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_0_paddr;
    vlSelf->__PVT___apbxbar_auto_anon_out_6_paddr = vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_6_paddr;
    vlSelf->__PVT___apbxbar_auto_anon_out_1_paddr = vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_1_paddr;
    vlSelf->__PVT___apbxbar_auto_anon_out_5_psel = vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_5_psel;
    vlSelf->__PVT___apbxbar_auto_anon_out_5_penable 
        = vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_5_penable;
    vlSelf->__PVT___apbxbar_auto_anon_out_1_penable 
        = vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_1_penable;
    vlSelf->__PVT___apbxbar_auto_anon_out_1_psel = vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_1_psel;
    vlSelf->__PVT___apbxbar_auto_anon_out_2_penable 
        = vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_2_penable;
    vlSelf->__PVT___apbxbar_auto_anon_out_2_psel = vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_2_psel;
    vlSelf->__PVT___apbxbar_auto_anon_out_4_psel = vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_4_psel;
    vlSelf->__PVT___apbxbar_auto_anon_out_4_penable 
        = vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_4_penable;
    vlSelf->__PVT___apbxbar_auto_anon_out_3_psel = vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_3_psel;
    vlSelf->__PVT___apbxbar_auto_anon_out_3_penable 
        = vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_3_penable;
    vlSelf->__PVT___apbxbar_auto_anon_out_0_psel = vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_0_psel;
    vlSelf->__PVT___apbxbar_auto_anon_out_0_penable 
        = vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_0_penable;
    vlSelf->__PVT___apbxbar_auto_anon_out_6_psel = vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_6_psel;
    vlSelf->__PVT___apbxbar_auto_anon_out_6_penable 
        = vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_6_penable;
    vlSymsp->TOP__ysyxSoCFull__asic__lvga.__PVT__auto_in_paddr 
        = vlSelf->__PVT___apbxbar_auto_anon_out_5_paddr;
    vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard.__PVT__auto_in_paddr 
        = vlSelf->__PVT___apbxbar_auto_anon_out_4_paddr;
    vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__auto_in_paddr 
        = vlSelf->__PVT___apbxbar_auto_anon_out_3_paddr;
    vlSymsp->TOP__ysyxSoCFull__asic__lpsram.__PVT__auto_in_paddr 
        = vlSelf->__PVT___apbxbar_auto_anon_out_2_paddr;
    vlSymsp->TOP__ysyxSoCFull__asic__lspi.__PVT__auto_in_paddr 
        = vlSelf->__PVT___apbxbar_auto_anon_out_0_paddr;
    vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__auto_in_paddr 
        = vlSelf->__PVT___apbxbar_auto_anon_out_6_paddr;
    vlSymsp->TOP__ysyxSoCFull__asic__luart.__PVT__auto_in_paddr 
        = vlSelf->__PVT___apbxbar_auto_anon_out_1_paddr;
    vlSymsp->TOP__ysyxSoCFull__asic__lvga.__PVT__auto_in_psel 
        = vlSelf->__PVT___apbxbar_auto_anon_out_5_psel;
    vlSymsp->TOP__ysyxSoCFull__asic__lvga.__PVT__auto_in_penable 
        = vlSelf->__PVT___apbxbar_auto_anon_out_5_penable;
    vlSymsp->TOP__ysyxSoCFull__asic__luart.__PVT__auto_in_penable 
        = vlSelf->__PVT___apbxbar_auto_anon_out_1_penable;
    vlSymsp->TOP__ysyxSoCFull__asic__luart.__PVT__auto_in_psel 
        = vlSelf->__PVT___apbxbar_auto_anon_out_1_psel;
    vlSymsp->TOP__ysyxSoCFull__asic__lpsram.__PVT__auto_in_penable 
        = vlSelf->__PVT___apbxbar_auto_anon_out_2_penable;
    vlSymsp->TOP__ysyxSoCFull__asic__lpsram.__PVT__auto_in_psel 
        = vlSelf->__PVT___apbxbar_auto_anon_out_2_psel;
    vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard.__PVT__auto_in_psel 
        = vlSelf->__PVT___apbxbar_auto_anon_out_4_psel;
    vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard.__PVT__auto_in_penable 
        = vlSelf->__PVT___apbxbar_auto_anon_out_4_penable;
    vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__auto_in_psel 
        = vlSelf->__PVT___apbxbar_auto_anon_out_3_psel;
    vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__auto_in_penable 
        = vlSelf->__PVT___apbxbar_auto_anon_out_3_penable;
    vlSymsp->TOP__ysyxSoCFull__asic__lspi.__PVT__auto_in_psel 
        = vlSelf->__PVT___apbxbar_auto_anon_out_0_psel;
    vlSymsp->TOP__ysyxSoCFull__asic__lspi.__PVT__auto_in_penable 
        = vlSelf->__PVT___apbxbar_auto_anon_out_0_penable;
    vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__auto_in_psel 
        = vlSelf->__PVT___apbxbar_auto_anon_out_6_psel;
    vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__auto_in_penable 
        = vlSelf->__PVT___apbxbar_auto_anon_out_6_penable;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__49(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__49\n"); );
    // Body
    vlSelf->__PVT___luart_auto_in_pready = vlSymsp->TOP__ysyxSoCFull__asic__luart.__PVT__auto_in_pready;
    vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_1_pready 
        = vlSelf->__PVT___luart_auto_in_pready;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__50(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__50\n"); );
    // Body
    vlSelf->__PVT___axi4xbar_1_auto_anon_in_rdata = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rdata;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_rdata 
        = vlSelf->__PVT___axi4xbar_1_auto_anon_in_rdata;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__51(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__51\n"); );
    // Body
    vlSelf->__PVT___axi4yank_auto_in_rdata = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_rdata;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_rdata 
        = vlSelf->__PVT___axi4yank_auto_in_rdata;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__52(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__52\n"); );
    // Body
    vlSelf->__PVT___axi4frag_auto_in_rdata = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_rdata;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_rdata 
        = vlSelf->__PVT___axi4frag_auto_in_rdata;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__53(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__53\n"); );
    // Body
    vlSelf->__PVT___axi4xbar_auto_anon_in_rdata = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_rdata;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_rdata 
        = vlSelf->__PVT___axi4xbar_auto_anon_in_rdata;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__54(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__54\n"); );
    // Body
    vlSelf->__PVT___axi4frag_auto_out_araddr = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_araddr;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_araddr 
        = vlSelf->__PVT___axi4frag_auto_out_araddr;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__55(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__55\n"); );
    // Body
    vlSelf->__PVT___axi4yank_auto_out_araddr = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_araddr;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_araddr 
        = vlSelf->__PVT___axi4yank_auto_out_araddr;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__56(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__56\n"); );
    // Body
    vlSelf->__PVT___axi4xbar_1_auto_anon_out_2_araddr 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_araddr;
    vlSelf->__PVT___axi4xbar_1_auto_anon_out_0_araddr 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_araddr;
    vlSelf->__PVT___axi4xbar_1_auto_anon_out_1_araddr 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_1_araddr;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_araddr 
        = vlSelf->__PVT___axi4xbar_1_auto_anon_out_2_araddr;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_araddr 
        = vlSelf->__PVT___axi4xbar_1_auto_anon_out_0_araddr;
    vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__auto_in_araddr 
        = vlSelf->__PVT___axi4xbar_1_auto_anon_out_1_araddr;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__57(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__57\n"); );
    // Body
    vlSelf->__PVT___axi4yank_auto_out_arvalid = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_arvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_arvalid 
        = vlSelf->__PVT___axi4yank_auto_out_arvalid;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__58(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__58\n"); );
    // Body
    vlSelf->__PVT___axi4frag_auto_out_awvalid = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awvalid;
    vlSelf->__PVT___axi4frag_auto_out_awaddr = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr;
    vlSelf->__PVT___axi4frag_auto_out_wlast = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_wlast;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_awvalid 
        = vlSelf->__PVT___axi4frag_auto_out_awvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_awaddr 
        = vlSelf->__PVT___axi4frag_auto_out_awaddr;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_wlast 
        = vlSelf->__PVT___axi4frag_auto_out_wlast;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__59(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__59\n"); );
    // Body
    vlSelf->__PVT___axi4yank_auto_out_awaddr = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_awaddr;
    vlSelf->__PVT___axi4yank_auto_out_wlast = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_wlast;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_awaddr 
        = vlSelf->__PVT___axi4yank_auto_out_awaddr;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_wlast 
        = vlSelf->__PVT___axi4yank_auto_out_wlast;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__60(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__60\n"); );
    // Body
    vlSelf->__PVT___axi4xbar_1_auto_anon_out_0_awaddr 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_awaddr;
    vlSelf->__PVT___axi4xbar_1_auto_anon_out_2_awaddr 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_awaddr;
    vlSelf->__PVT___axi4xbar_1_auto_anon_out_0_wlast 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_wlast;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_awaddr 
        = vlSelf->__PVT___axi4xbar_1_auto_anon_out_0_awaddr;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_awaddr 
        = vlSelf->__PVT___axi4xbar_1_auto_anon_out_2_awaddr;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_wlast 
        = vlSelf->__PVT___axi4xbar_1_auto_anon_out_0_wlast;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__61(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__61\n"); );
    // Body
    vlSelf->__PVT___axi4yank_auto_in_becho_real_last 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_becho_real_last;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_becho_real_last 
        = vlSelf->__PVT___axi4yank_auto_in_becho_real_last;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__62(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__62\n"); );
    // Body
    vlSelf->__PVT___axi4frag_auto_in_bvalid = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_bvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_bvalid 
        = vlSelf->__PVT___axi4frag_auto_in_bvalid;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__63(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__63\n"); );
    // Body
    vlSelf->__PVT___axi4xbar_auto_anon_in_bvalid = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_bvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_bvalid 
        = vlSelf->__PVT___axi4xbar_auto_anon_in_bvalid;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__64(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__64\n"); );
    // Body
    vlSelf->__PVT___axi4frag_auto_in_bresp = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_bresp;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_bresp 
        = vlSelf->__PVT___axi4frag_auto_in_bresp;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__65(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__65\n"); );
    // Body
    vlSelf->__PVT___axi4xbar_auto_anon_in_bresp = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_bresp;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_bresp 
        = vlSelf->__PVT___axi4xbar_auto_anon_in_bresp;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__66(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__66\n"); );
    // Body
    vlSelf->__PVT___axi4yank_auto_in_recho_real_last 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_recho_real_last;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_recho_real_last 
        = vlSelf->__PVT___axi4yank_auto_in_recho_real_last;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__67(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__67\n"); );
    // Body
    vlSelf->__PVT___axi4frag_auto_in_rlast = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_rlast;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_rlast 
        = vlSelf->__PVT___axi4frag_auto_in_rlast;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__68(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__68\n"); );
    // Body
    vlSelf->__PVT___axi4xbar_auto_anon_in_rlast = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_rlast;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_rlast 
        = vlSelf->__PVT___axi4xbar_auto_anon_in_rlast;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__69(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__69\n"); );
    // Body
    vlSelf->__PVT___apbxbar_auto_anon_in_pslverr = vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_pslverr;
    vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__out_pslverr 
        = vlSelf->__PVT___apbxbar_auto_anon_in_pslverr;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__70(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__70\n"); );
    // Body
    vlSelf->__PVT___apbdelay_delayer_in_pslverr = vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__in_pslverr;
    vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pslverr 
        = vlSelf->__PVT___apbdelay_delayer_in_pslverr;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__71(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__71\n"); );
    // Body
    vlSelf->__PVT___axi42apb_auto_in_bresp = vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_bresp;
    vlSelf->__PVT___axi42apb_auto_in_rresp = vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_rresp;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_bresp 
        = vlSelf->__PVT___axi42apb_auto_in_bresp;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_rresp 
        = vlSelf->__PVT___axi42apb_auto_in_rresp;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__72(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__72\n"); );
    // Body
    vlSelf->__PVT___luart_auto_in_prdata = vlSymsp->TOP__ysyxSoCFull__asic__luart.__PVT__auto_in_prdata;
    vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_1_prdata 
        = vlSelf->__PVT___luart_auto_in_prdata;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__73(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__73\n"); );
    // Body
    vlSelf->__PVT__psram_sck = vlSymsp->TOP__ysyxSoCFull__asic__lpsram.__PVT__qspi_bundle_sck;
    vlSelf->__PVT__psram_ce_n = vlSymsp->TOP__ysyxSoCFull__asic__lpsram.__PVT__qspi_bundle_ce_n;
    vlSelf->qspi_bundle_dio__en0 = vlSymsp->TOP__ysyxSoCFull__asic__lpsram.qspi_bundle_dio__en;
    vlSelf->psram_dio__out__strong__en5 = vlSelf->qspi_bundle_dio__en0;
    vlSelf->psram_dio__out__strong__en = vlSelf->psram_dio__out__strong__en5;
    vlSelf->psram_dio__en = vlSelf->psram_dio__out__strong__en;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__74(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__74\n"); );
    // Body
    vlSelf->__PVT__sdram_cs0 = vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__sdram_bundle_cs0;
    vlSelf->__PVT__sdram_cs1 = vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__sdram_bundle_cs1;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__75(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__75\n"); );
    // Body
    vlSelf->__PVT___axi4xbar_1_auto_anon_in_arready 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_arready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_arready 
        = vlSelf->__PVT___axi4xbar_1_auto_anon_in_arready;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__76(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__76\n"); );
    // Body
    vlSelf->__PVT___axi4xbar_1_auto_anon_out_2_arvalid 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_arvalid;
    vlSelf->__PVT___axi4xbar_1_auto_anon_out_1_arvalid 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_1_arvalid;
    vlSelf->__PVT___axi4xbar_1_auto_anon_out_0_arvalid 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_arvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_arvalid 
        = vlSelf->__PVT___axi4xbar_1_auto_anon_out_2_arvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__auto_in_arvalid 
        = vlSelf->__PVT___axi4xbar_1_auto_anon_out_1_arvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_arvalid 
        = vlSelf->__PVT___axi4xbar_1_auto_anon_out_0_arvalid;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__77(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__77\n"); );
    // Body
    vlSelf->__PVT___axi4frag_auto_out_wvalid = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_wvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_wvalid 
        = vlSelf->__PVT___axi4frag_auto_out_wvalid;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__78(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__78\n"); );
    // Body
    vlSelf->__PVT___axi4yank_auto_out_wvalid = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_wvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_wvalid 
        = vlSelf->__PVT___axi4yank_auto_out_wvalid;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__79(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__79\n"); );
    // Body
    vlSelf->__PVT___axi4yank_auto_out_awvalid = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_awvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_awvalid 
        = vlSelf->__PVT___axi4yank_auto_out_awvalid;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__80(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__80\n"); );
    // Body
    vlSelf->__PVT___axi4frag_auto_out_bready = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_bready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_bready 
        = vlSelf->__PVT___axi4frag_auto_out_bready;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__81(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__81\n"); );
    // Body
    vlSelf->__PVT___axi4yank_auto_out_bready = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_bready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bready 
        = vlSelf->__PVT___axi4yank_auto_out_bready;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__82(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__82\n"); );
    // Body
    vlSelf->__PVT___axi4xbar_1_auto_anon_out_0_bready 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_bready;
    vlSelf->__PVT___axi4xbar_1_auto_anon_out_2_bready 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_bready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_bready 
        = vlSelf->__PVT___axi4xbar_1_auto_anon_out_0_bready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_bready 
        = vlSelf->__PVT___axi4xbar_1_auto_anon_out_2_bready;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__83(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__83\n"); );
    // Body
    vlSelf->psram_dio__out__strong__out5 = vlSymsp->TOP__ysyxSoCFull__asic__lpsram.qspi_bundle_dio__out;
    vlSelf->psram_dio__out__strong = ((IData)(vlSelf->psram_dio__out__strong__out5) 
                                      & (IData)(vlSelf->psram_dio__out__strong__en5));
    vlSelf->psram_dio__out = vlSelf->psram_dio__out__strong;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__84(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__84\n"); );
    // Body
    vlSelf->__PVT___lpsram_auto_in_pready = vlSymsp->TOP__ysyxSoCFull__asic__lpsram.__PVT__auto_in_pready;
    vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_2_pready 
        = vlSelf->__PVT___lpsram_auto_in_pready;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__85(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__85\n"); );
    // Body
    vlSelf->__PVT___apbxbar_auto_anon_in_prdata = vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_prdata;
    vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__out_prdata 
        = vlSelf->__PVT___apbxbar_auto_anon_in_prdata;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__86(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__86\n"); );
    // Body
    vlSelf->__PVT___apbdelay_delayer_in_prdata = vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__in_prdata;
    vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_prdata 
        = vlSelf->__PVT___apbdelay_delayer_in_prdata;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__87(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__87\n"); );
    // Body
    vlSelf->__PVT___axi42apb_auto_in_rdata = vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_rdata;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_rdata 
        = vlSelf->__PVT___axi42apb_auto_in_rdata;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__88(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__88\n"); );
    // Body
    vlSelf->__PVT___axi4yank_auto_in_arready = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_arready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_arready 
        = vlSelf->__PVT___axi4yank_auto_in_arready;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__89(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__89\n"); );
    // Body
    vlSelf->__PVT___axi4xbar_1_auto_anon_out_1_awvalid 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_1_awvalid;
    vlSelf->__PVT___axi4xbar_1_auto_anon_out_2_awvalid 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_awvalid;
    vlSelf->__PVT___axi4xbar_1_auto_anon_out_0_awvalid 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_awvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__auto_in_awvalid 
        = vlSelf->__PVT___axi4xbar_1_auto_anon_out_1_awvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_awvalid 
        = vlSelf->__PVT___axi4xbar_1_auto_anon_out_2_awvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_awvalid 
        = vlSelf->__PVT___axi4xbar_1_auto_anon_out_0_awvalid;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__90(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__90\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__lpsram.__PVT__qspi_bundle_dio 
        = vlSelf->__PVT__psram_dio;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__91(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__91\n"); );
    // Body
    vlSelf->__PVT___apbxbar_auto_anon_in_pready = vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_pready;
    vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__out_pready 
        = vlSelf->__PVT___apbxbar_auto_anon_in_pready;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__92(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__92\n"); );
    // Body
    vlSelf->__PVT___apbdelay_delayer_in_pready = vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__in_pready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pready 
        = vlSelf->__PVT___apbdelay_delayer_in_pready;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__93(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__93\n"); );
    // Body
    vlSelf->__PVT___axi42apb_auto_in_rvalid = vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_rvalid;
    vlSelf->__PVT___axi42apb_auto_in_bvalid = vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_bvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_rvalid 
        = vlSelf->__PVT___axi42apb_auto_in_rvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_bvalid 
        = vlSelf->__PVT___axi42apb_auto_in_bvalid;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__94(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__94\n"); );
    // Body
    vlSelf->__PVT___axi4ram_auto_in_wready = vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_wready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_wready 
        = vlSelf->__PVT___axi4ram_auto_in_wready;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__95(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__95\n"); );
    // Body
    vlSelf->__PVT___axi4xbar_1_auto_anon_in_wready 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_wready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_wready 
        = vlSelf->__PVT___axi4xbar_1_auto_anon_in_wready;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__96(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__96\n"); );
    // Body
    vlSelf->__PVT___axi4yank_auto_in_wready = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_wready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_wready 
        = vlSelf->__PVT___axi4yank_auto_in_wready;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__97(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__97\n"); );
    // Body
    vlSelf->__PVT___axi4xbar_1_auto_anon_out_1_wvalid 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_1_wvalid;
    vlSelf->__PVT___axi4xbar_1_auto_anon_out_0_wvalid 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_wvalid;
    vlSelf->__PVT___axi4xbar_1_auto_anon_out_2_wvalid 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_wvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__auto_in_wvalid 
        = vlSelf->__PVT___axi4xbar_1_auto_anon_out_1_wvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_wvalid 
        = vlSelf->__PVT___axi4xbar_1_auto_anon_out_0_wvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_wvalid 
        = vlSelf->__PVT___axi4xbar_1_auto_anon_out_2_wvalid;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__98(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__98\n"); );
    // Body
    vlSelf->__PVT___axi4ram_auto_in_awready = vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_awready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_awready 
        = vlSelf->__PVT___axi4ram_auto_in_awready;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__99(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__99\n"); );
    // Body
    vlSelf->__PVT___axi4xbar_1_auto_anon_in_awready 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_awready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_awready 
        = vlSelf->__PVT___axi4xbar_1_auto_anon_in_awready;
}

VL_INLINE_OPT void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__100(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__100\n"); );
    // Body
    vlSelf->__PVT___axi4yank_auto_in_awready = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_awready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awready 
        = vlSelf->__PVT___axi4yank_auto_in_awready;
}
