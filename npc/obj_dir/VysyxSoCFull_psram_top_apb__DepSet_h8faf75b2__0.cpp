// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_psram_top_apb.h"

VL_INLINE_OPT void VysyxSoCFull_psram_top_apb___ico_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__0(VysyxSoCFull_psram_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_psram_top_apb___ico_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__0\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__rst_i 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__clk_i 
        = vlSelf->__PVT__clock;
}

VL_INLINE_OPT void VysyxSoCFull_psram_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__0(VysyxSoCFull_psram_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_psram_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__0\n"); );
    // Body
    vlSelf->__PVT__in_prdata = vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__dat_o;
}

VL_INLINE_OPT void VysyxSoCFull_psram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__0(VysyxSoCFull_psram_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_psram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__0\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__we_i 
        = vlSelf->__PVT__in_pwrite;
}

VL_INLINE_OPT void VysyxSoCFull_psram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__1(VysyxSoCFull_psram_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_psram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__1\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__dat_i 
        = vlSelf->__PVT__in_pwdata;
    vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__sel_i 
        = vlSelf->__PVT__in_pstrb;
}

VL_INLINE_OPT void VysyxSoCFull_psram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__2(VysyxSoCFull_psram_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_psram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__2\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__adr_i 
        = vlSelf->__PVT__in_paddr;
    vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__stb_i 
        = vlSelf->__PVT__in_psel;
    vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__cyc_i 
        = vlSelf->__PVT__in_psel;
}

VL_INLINE_OPT void VysyxSoCFull_psram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__3(VysyxSoCFull_psram_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_psram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__3\n"); );
    // Body
    vlSelf->__PVT__qspi_sck = vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__sck;
    vlSelf->__PVT__qspi_ce_n = vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__ce_n;
    vlSelf->__PVT__douten = vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__douten;
    vlSelf->qspi_dio__out__strong__en0 = VL_EXTEND_II(4,2, 
                                                      VL_CONCAT_III(2,1,1, 
                                                                    (1U 
                                                                     & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__douten), 1U)), 
                                                                    (1U 
                                                                     & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__douten), 0U))));
    vlSelf->qspi_dio__out__strong__en1 = (0xfU & ((3U 
                                                   >= 2U)
                                                   ? 
                                                  (VL_EXTEND_II(4,2, 
                                                                VL_CONCAT_III(2,1,1, 
                                                                              (1U 
                                                                               & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__douten), 3U)), 
                                                                              (1U 
                                                                               & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__douten), 2U)))) 
                                                   << 2U)
                                                   : 0U));
    vlSelf->qspi_dio__out__strong__en = ((IData)(vlSelf->qspi_dio__out__strong__en0) 
                                         | (IData)(vlSelf->qspi_dio__out__strong__en1));
    vlSelf->qspi_dio__en = vlSelf->qspi_dio__out__strong__en;
}

VL_INLINE_OPT void VysyxSoCFull_psram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__4(VysyxSoCFull_psram_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_psram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__4\n"); );
    // Body
    vlSelf->__PVT__dout = vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__dout;
    VL_ASSIGNSEL_II(4,2,0U, vlSelf->qspi_dio__out__strong__out0, 
                    VL_CONCAT_III(2,1,1, (1U & (VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__douten), 1U) 
                                                & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__dout), 1U))), 
                                  (1U & (VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__douten), 0U) 
                                         & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__dout), 0U)))));
    VL_ASSIGNSEL_II(4,2,2U, vlSelf->qspi_dio__out__strong__out1, 
                    VL_CONCAT_III(2,1,1, (1U & (VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__douten), 3U) 
                                                & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__dout), 3U))), 
                                  (1U & (VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__douten), 2U) 
                                         & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__dout), 2U)))));
    vlSelf->qspi_dio__out__strong = (((IData)(vlSelf->qspi_dio__out__strong__out0) 
                                      & (IData)(vlSelf->qspi_dio__out__strong__en0)) 
                                     | ((IData)(vlSelf->qspi_dio__out__strong__out1) 
                                        & (IData)(vlSelf->qspi_dio__out__strong__en1)));
    vlSelf->qspi_dio__out = vlSelf->qspi_dio__out__strong;
}

VL_INLINE_OPT void VysyxSoCFull_psram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__5(VysyxSoCFull_psram_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_psram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__5\n"); );
    // Body
    vlSelf->__PVT__ack = vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__ack_o;
    vlSelf->__PVT__in_pready = ((IData)(vlSelf->__PVT__ack) 
                                & (IData)(vlSelf->__PVT__in_psel));
}

VL_INLINE_OPT void VysyxSoCFull_psram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__6(VysyxSoCFull_psram_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_psram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__6\n"); );
    // Body
    vlSelf->__PVT__din = vlSelf->__PVT__qspi_dio;
    vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__din 
        = vlSelf->__PVT__din;
}
