// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_EF_PSRAM_CTRL_wb.h"
#include "VysyxSoCFull__Syms.h"

VL_INLINE_OPT void VysyxSoCFull_EF_PSRAM_CTRL_wb___ico_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__0(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_EF_PSRAM_CTRL_wb___ico_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__0\n"); );
    // Body
    vlSelf->__Vcellinp__MR__rst_n = (1U & (~ (IData)(vlSelf->__PVT__rst_i)));
    vlSelf->__Vcellinp__MW__rst_n = (1U & (~ (IData)(vlSelf->__PVT__rst_i)));
    vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__clk 
        = vlSelf->__PVT__clk_i;
    vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__clk 
        = vlSelf->__PVT__clk_i;
    vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__rst_n 
        = vlSelf->__Vcellinp__MR__rst_n;
    vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__rst_n 
        = vlSelf->__Vcellinp__MW__rst_n;
}

VL_INLINE_OPT void VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__0(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__0\n"); );
    // Body
    vlSelf->__PVT__mr_ce_n = vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__ce_n;
}

VL_INLINE_OPT void VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__1(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__1\n"); );
    // Body
    vlSelf->__PVT__mw_sck = vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__sck;
    vlSelf->__PVT__mw_ce_n = vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__ce_n;
    vlSelf->__PVT__mw_doe = vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__douten;
}

VL_INLINE_OPT void VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__2(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__2\n"); );
    // Body
    vlSelf->__PVT__dat_o = vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__line;
}

VL_INLINE_OPT void VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__5(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__5\n"); );
    // Body
    vlSelf->__PVT__mr_sck = vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__sck;
    vlSelf->__PVT__mr_done = vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__done;
    vlSelf->__PVT__mr_doe = vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__douten;
    vlSelf->__PVT__mr_dout = vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__dout;
}

VL_INLINE_OPT void VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__1(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__1\n"); );
    // Body
    vlSelf->__PVT__byte2 = (0xffU & VL_SEL_IIII(32, vlSelf->__PVT__dat_i, 0x10U, 8U));
    vlSelf->__PVT__byte3 = (0xffU & VL_SEL_IIII(32, vlSelf->__PVT__dat_i, 0x18U, 8U));
    vlSelf->__PVT__byte1 = (0xffU & ((1U & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__sel_i), 1U))
                                      ? VL_SEL_IIII(32, vlSelf->__PVT__dat_i, 8U, 8U)
                                      : VL_SEL_IIII(32, vlSelf->__PVT__dat_i, 0x18U, 8U)));
    vlSelf->__PVT__size = (7U & VL_SEL_IIII(32, ((1U 
                                                  == (IData)(vlSelf->__PVT__sel_i))
                                                  ? 1U
                                                  : 
                                                 ((2U 
                                                   == (IData)(vlSelf->__PVT__sel_i))
                                                   ? 1U
                                                   : 
                                                  ((4U 
                                                    == (IData)(vlSelf->__PVT__sel_i))
                                                    ? 1U
                                                    : 
                                                   ((8U 
                                                     == (IData)(vlSelf->__PVT__sel_i))
                                                     ? 1U
                                                     : 
                                                    ((3U 
                                                      == (IData)(vlSelf->__PVT__sel_i))
                                                      ? 2U
                                                      : 
                                                     ((0xcU 
                                                       == (IData)(vlSelf->__PVT__sel_i))
                                                       ? 2U
                                                       : 4U)))))), 0U, 3U));
    vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__size 
        = vlSelf->__PVT__size;
    vlSelf->__PVT__byte0 = (0xffU & ((1U & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__sel_i), 0U))
                                      ? VL_SEL_IIII(32, vlSelf->__PVT__dat_i, 0U, 8U)
                                      : ((VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__sel_i), 1U) 
                                          & (1U == (IData)(vlSelf->__PVT__size)))
                                          ? VL_SEL_IIII(32, vlSelf->__PVT__dat_i, 8U, 8U)
                                          : ((VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__sel_i), 2U) 
                                              & (1U 
                                                 == (IData)(vlSelf->__PVT__size)))
                                              ? VL_SEL_IIII(32, vlSelf->__PVT__dat_i, 0x10U, 8U)
                                              : ((VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__sel_i), 3U) 
                                                  & (1U 
                                                     == (IData)(vlSelf->__PVT__size)))
                                                  ? 
                                                 VL_SEL_IIII(32, vlSelf->__PVT__dat_i, 0x18U, 8U)
                                                  : 
                                                 ((VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__sel_i), 2U) 
                                                   & (2U 
                                                      == (IData)(vlSelf->__PVT__size)))
                                                   ? 
                                                  VL_SEL_IIII(32, vlSelf->__PVT__dat_i, 0x10U, 8U)
                                                   : 
                                                  VL_SEL_IIII(32, vlSelf->__PVT__dat_i, 0U, 8U)))))));
    vlSelf->__PVT__wdata = VL_CONCAT_III(32,8,24, (IData)(vlSelf->__PVT__byte3), 
                                         VL_CONCAT_III(24,8,16, (IData)(vlSelf->__PVT__byte2), 
                                                       VL_CONCAT_III(16,8,8, (IData)(vlSelf->__PVT__byte1), (IData)(vlSelf->__PVT__byte0))));
    vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__line 
        = vlSelf->__PVT__wdata;
}

VL_INLINE_OPT void VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__2(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__2\n"); );
    // Body
    vlSelf->__Vcellinp__MR__addr = VL_CONCAT_III(24,22,2, 
                                                 (0x3fffffU 
                                                  & VL_SEL_IIII(32, vlSelf->__PVT__adr_i, 2U, 0x16U)), 0U);
    vlSelf->__Vcellinp__MW__addr = (0xffffffU & VL_SEL_IIII(32, vlSelf->__PVT__adr_i, 0U, 0x18U));
    vlSelf->__PVT__wb_valid = ((IData)(vlSelf->__PVT__cyc_i) 
                               & (IData)(vlSelf->__PVT__stb_i));
    vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__addr 
        = vlSelf->__Vcellinp__MR__addr;
    vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__addr 
        = vlSelf->__Vcellinp__MW__addr;
    vlSelf->__PVT__wb_re = ((~ (IData)(vlSelf->__PVT__we_i)) 
                            & (IData)(vlSelf->__PVT__wb_valid));
    vlSelf->__PVT__wb_we = ((IData)(vlSelf->__PVT__we_i) 
                            & (IData)(vlSelf->__PVT__wb_valid));
}

VL_INLINE_OPT void VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__3(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__3\n"); );
    // Body
    vlSelf->__PVT__mw_dout = vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__dout;
    vlSelf->__PVT__mw_done = vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__done;
}

VL_INLINE_OPT void VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__4(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__4\n"); );
    // Body
    vlSelf->__PVT__mr_rd = ((1U == (IData)(vlSelf->__PVT__state)) 
                            & (IData)(vlSelf->__PVT__wb_re));
    vlSelf->__PVT__mw_wr = ((1U == (IData)(vlSelf->__PVT__state)) 
                            & (IData)(vlSelf->__PVT__wb_we));
    vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__rd 
        = vlSelf->__PVT__mr_rd;
    vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__wr 
        = vlSelf->__PVT__mw_wr;
}

VL_INLINE_OPT void VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__8(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__8\n"); );
    // Body
    vlSelf->__PVT__mw_din = vlSelf->__PVT__din;
    vlSelf->__PVT__mr_din = vlSelf->__PVT__din;
    vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__din 
        = vlSelf->__PVT__mw_din;
    vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__din 
        = vlSelf->__PVT__mr_din;
}
