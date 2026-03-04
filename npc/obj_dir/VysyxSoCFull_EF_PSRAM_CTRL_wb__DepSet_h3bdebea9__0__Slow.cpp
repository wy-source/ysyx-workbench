// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_EF_PSRAM_CTRL_wb.h"
#include "VysyxSoCFull__Syms.h"

VL_ATTR_COLD void VysyxSoCFull_EF_PSRAM_CTRL_wb___eval_initial__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_EF_PSRAM_CTRL_wb___eval_initial__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__size = 4U;
}

VL_ATTR_COLD void VysyxSoCFull_EF_PSRAM_CTRL_wb___stl_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__0(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_EF_PSRAM_CTRL_wb___stl_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__0\n"); );
    // Body
    vlSelf->__PVT__mi_doe = (0U == (IData)(vlSelf->__PVT__state));
    vlSelf->__PVT__init_done = ((0U == (IData)(vlSelf->__PVT__state)) 
                                & (8U == (IData)(vlSelf->__PVT__init_cnt)));
    vlSelf->__PVT__mi_ce_n = (0U != (IData)(vlSelf->__PVT__state));
    vlSelf->__PVT__mr_ce_n = vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__ce_n;
    vlSelf->__PVT__mr_sck = vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__sck;
    vlSelf->__PVT__mw_ce_n = vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__ce_n;
    vlSelf->__PVT__mw_sck = vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__sck;
    vlSelf->__PVT__mi_dout = VL_EXTEND_II(4,1, (1U 
                                                & VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT__init_cmd), 
                                                                 (7U 
                                                                  & ((IData)(7U) 
                                                                     - 
                                                                     VL_SEL_IIII(4, (IData)(vlSelf->__PVT__init_cnt), 0U, 3U))))));
}

VL_ATTR_COLD void VysyxSoCFull_EF_PSRAM_CTRL_wb___stl_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__1(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_EF_PSRAM_CTRL_wb___stl_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__1\n"); );
    // Body
    vlSelf->__PVT__dat_o = vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__line;
    vlSelf->__PVT__mr_dout = vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__dout;
    vlSelf->__PVT__mr_doe = vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__douten;
    vlSelf->__PVT__mr_done = vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__done;
    vlSelf->__PVT__mw_doe = vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__douten;
}

VL_ATTR_COLD void VysyxSoCFull_EF_PSRAM_CTRL_wb___stl_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__2(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_EF_PSRAM_CTRL_wb___stl_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__2\n"); );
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

VL_ATTR_COLD void VysyxSoCFull_EF_PSRAM_CTRL_wb___stl_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__3(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_EF_PSRAM_CTRL_wb___stl_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__3\n"); );
    // Body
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
    vlSelf->__PVT__byte2 = (0xffU & VL_SEL_IIII(32, vlSelf->__PVT__dat_i, 0x10U, 8U));
    vlSelf->__PVT__byte3 = (0xffU & VL_SEL_IIII(32, vlSelf->__PVT__dat_i, 0x18U, 8U));
    vlSelf->__PVT__byte1 = (0xffU & ((1U & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__sel_i), 1U))
                                      ? VL_SEL_IIII(32, vlSelf->__PVT__dat_i, 8U, 8U)
                                      : VL_SEL_IIII(32, vlSelf->__PVT__dat_i, 0x18U, 8U)));
    vlSelf->__Vcellinp__MR__addr = VL_CONCAT_III(24,22,2, 
                                                 (0x3fffffU 
                                                  & VL_SEL_IIII(32, vlSelf->__PVT__adr_i, 2U, 0x16U)), 0U);
    vlSelf->__Vcellinp__MW__addr = (0xffffffU & VL_SEL_IIII(32, vlSelf->__PVT__adr_i, 0U, 0x18U));
    vlSelf->__PVT__wb_valid = ((IData)(vlSelf->__PVT__cyc_i) 
                               & (IData)(vlSelf->__PVT__stb_i));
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
    vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__addr 
        = vlSelf->__Vcellinp__MR__addr;
    vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__addr 
        = vlSelf->__Vcellinp__MW__addr;
    vlSelf->__PVT__wb_re = ((~ (IData)(vlSelf->__PVT__we_i)) 
                            & (IData)(vlSelf->__PVT__wb_valid));
    vlSelf->__PVT__wb_we = ((IData)(vlSelf->__PVT__we_i) 
                            & (IData)(vlSelf->__PVT__wb_valid));
    vlSelf->__PVT__wdata = VL_CONCAT_III(32,8,24, (IData)(vlSelf->__PVT__byte3), 
                                         VL_CONCAT_III(24,8,16, (IData)(vlSelf->__PVT__byte2), 
                                                       VL_CONCAT_III(16,8,8, (IData)(vlSelf->__PVT__byte1), (IData)(vlSelf->__PVT__byte0))));
    vlSelf->__PVT__mr_rd = ((1U == (IData)(vlSelf->__PVT__state)) 
                            & (IData)(vlSelf->__PVT__wb_re));
    vlSelf->__PVT__mw_wr = ((1U == (IData)(vlSelf->__PVT__state)) 
                            & (IData)(vlSelf->__PVT__wb_we));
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
    vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__line 
        = vlSelf->__PVT__wdata;
    vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__rd 
        = vlSelf->__PVT__mr_rd;
    vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__wr 
        = vlSelf->__PVT__mw_wr;
}

VL_ATTR_COLD void VysyxSoCFull_EF_PSRAM_CTRL_wb___stl_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__4(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_EF_PSRAM_CTRL_wb___stl_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__4\n"); );
    // Body
    vlSelf->__PVT__mw_dout = vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__dout;
    vlSelf->__PVT__mw_done = vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__done;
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
    vlSelf->__PVT__ack_o = ((0U != (IData)(vlSelf->__PVT__state)) 
                            & ((IData)(vlSelf->__PVT__wb_we)
                                ? (IData)(vlSelf->__PVT__mw_done)
                                : (IData)(vlSelf->__PVT__mr_done)));
}

VL_ATTR_COLD void VysyxSoCFull_EF_PSRAM_CTRL_wb___stl_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__5(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_EF_PSRAM_CTRL_wb___stl_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__5\n"); );
    // Body
    vlSelf->__PVT__mw_din = vlSelf->__PVT__din;
    vlSelf->__PVT__mr_din = vlSelf->__PVT__din;
    vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__din 
        = vlSelf->__PVT__mw_din;
    vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__din 
        = vlSelf->__PVT__mr_din;
}
