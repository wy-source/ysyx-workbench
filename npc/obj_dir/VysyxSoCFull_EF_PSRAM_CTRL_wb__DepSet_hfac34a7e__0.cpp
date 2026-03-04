// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_EF_PSRAM_CTRL_wb.h"

VL_INLINE_OPT void VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__3(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__3\n"); );
    // Body
    vlSelf->__Vdly__mi_sck = vlSelf->__PVT__mi_sck;
    vlSelf->__Vdly__mi_sck = ((~ (IData)(vlSelf->__PVT__rst_i)) 
                              & ((0U == (IData)(vlSelf->__PVT__state)) 
                                 & (~ (IData)(vlSelf->__PVT__mi_sck))));
    vlSelf->__PVT__mi_sck = vlSelf->__Vdly__mi_sck;
}

VL_INLINE_OPT void VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__4(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__4\n"); );
    // Body
    vlSelf->__Vdly__init_cnt = vlSelf->__PVT__init_cnt;
    if (vlSelf->__PVT__rst_i) {
        vlSelf->__Vdly__init_cnt = 0U;
    } else if ((0U == (IData)(vlSelf->__PVT__state))) {
        vlSelf->__Vdly__init_cnt = (0xfU & ((IData)(1U) 
                                            + (IData)(vlSelf->__PVT__init_cnt)));
    }
    vlSelf->__PVT__init_cnt = vlSelf->__Vdly__init_cnt;
    vlSelf->__PVT__mi_dout = VL_EXTEND_II(4,1, (1U 
                                                & VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT__init_cmd), 
                                                                 (7U 
                                                                  & ((IData)(7U) 
                                                                     - 
                                                                     VL_SEL_IIII(4, (IData)(vlSelf->__PVT__init_cnt), 0U, 3U))))));
}

VL_INLINE_OPT void VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__6(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__6\n"); );
    // Body
    vlSelf->__Vdly__state = vlSelf->__PVT__state;
    vlSelf->__Vdly__state = ((IData)(vlSelf->__PVT__rst_i)
                              ? 0U : (IData)(vlSelf->__PVT__nstate));
    vlSelf->__PVT__state = vlSelf->__Vdly__state;
    vlSelf->__PVT__mi_doe = (0U == (IData)(vlSelf->__PVT__state));
    vlSelf->__PVT__mi_ce_n = (0U != (IData)(vlSelf->__PVT__state));
}

VL_INLINE_OPT void VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__0(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__0\n"); );
    // Body
    vlSelf->__PVT__init_done = ((0U == (IData)(vlSelf->__PVT__state)) 
                                & (8U == (IData)(vlSelf->__PVT__init_cnt)));
}

VL_INLINE_OPT void VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__5(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__5\n"); );
    // Body
    vlSelf->__PVT__sck = ((0U == (IData)(vlSelf->__PVT__state))
                           ? (IData)(vlSelf->__PVT__mi_sck)
                           : ((IData)(vlSelf->__PVT__wb_we)
                               ? (IData)(vlSelf->__PVT__mw_sck)
                               : (IData)(vlSelf->__PVT__mr_sck)));
    vlSelf->__PVT__ce_n = ((0U == (IData)(vlSelf->__PVT__state))
                            ? (IData)(vlSelf->__PVT__mi_ce_n)
                            : ((IData)(vlSelf->__PVT__wb_we)
                                ? (IData)(vlSelf->__PVT__mw_ce_n)
                                : (IData)(vlSelf->__PVT__mr_ce_n)));
    vlSelf->__PVT__douten = (0xfU & ((0U == (IData)(vlSelf->__PVT__state))
                                      ? 1U : ((IData)(vlSelf->__PVT__wb_we)
                                               ? VL_REPLICATE_IOI(1,(IData)(vlSelf->__PVT__mw_doe), 4U)
                                               : VL_REPLICATE_IOI(1,(IData)(vlSelf->__PVT__mr_doe), 4U))));
}

VL_INLINE_OPT void VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__6(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__6\n"); );
    // Body
    vlSelf->__PVT__dout = ((0U == (IData)(vlSelf->__PVT__state))
                            ? (IData)(vlSelf->__PVT__mi_dout)
                            : ((IData)(vlSelf->__PVT__wb_we)
                                ? (IData)(vlSelf->__PVT__mw_dout)
                                : (IData)(vlSelf->__PVT__mr_dout)));
    vlSelf->__PVT__nstate = ((0U == (IData)(vlSelf->__PVT__state))
                              ? ((IData)(vlSelf->__PVT__init_done)
                                  ? 1U : 0U) : ((1U 
                                                 == (IData)(vlSelf->__PVT__state))
                                                 ? 
                                                ((IData)(vlSelf->__PVT__wb_valid)
                                                  ? 2U
                                                  : 1U)
                                                 : 
                                                ((2U 
                                                  == (IData)(vlSelf->__PVT__state))
                                                  ? 
                                                 ((((IData)(vlSelf->__PVT__mw_done) 
                                                    & (IData)(vlSelf->__PVT__wb_we)) 
                                                   | ((IData)(vlSelf->__PVT__mr_done) 
                                                      & (IData)(vlSelf->__PVT__wb_re)))
                                                   ? 1U
                                                   : 2U)
                                                  : 0U)));
}

VL_INLINE_OPT void VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__7(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__7\n"); );
    // Body
    vlSelf->__PVT__ack_o = ((0U != (IData)(vlSelf->__PVT__state)) 
                            & ((IData)(vlSelf->__PVT__wb_we)
                                ? (IData)(vlSelf->__PVT__mw_done)
                                : (IData)(vlSelf->__PVT__mr_done)));
}
