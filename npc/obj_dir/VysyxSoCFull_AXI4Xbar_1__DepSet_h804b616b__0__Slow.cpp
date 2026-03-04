// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_AXI4Xbar_1.h"
#include "VysyxSoCFull__Syms.h"

VL_ATTR_COLD void VysyxSoCFull_AXI4Xbar_1___stl_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__0(VysyxSoCFull_AXI4Xbar_1* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Xbar_1___stl_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__0\n"); );
    // Body
    vlSelf->__PVT___awIn_0_io_enq_ready = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__io_enq_ready;
    vlSelf->__PVT___anonIn_awready_T = ((IData)(vlSelf->__PVT__latched) 
                                        | (IData)(vlSelf->__PVT___awIn_0_io_enq_ready));
}

VL_ATTR_COLD void VysyxSoCFull_AXI4Xbar_1___stl_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__1(VysyxSoCFull_AXI4Xbar_1* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Xbar_1___stl_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__1\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSelf->__PVT__anyValid_1 = ((IData)(vlSelf->__PVT__auto_anon_out_0_bvalid) 
                                 | (IData)(vlSelf->__PVT__auto_anon_out_2_bvalid));
    vlSelf->__PVT__readys_valid_1 = VL_CONCAT_III(3,1,2, (IData)(vlSelf->__PVT__auto_anon_out_2_bvalid), 
                                                  VL_EXTEND_II(2,1, (IData)(vlSelf->__PVT__auto_anon_out_0_bvalid)));
    vlSelf->__PVT__anyValid = (((IData)(vlSelf->__PVT__auto_anon_out_0_rvalid) 
                                | (IData)(vlSelf->__PVT__auto_anon_out_1_rvalid)) 
                               | (IData)(vlSelf->__PVT__auto_anon_out_2_rvalid));
    vlSelf->__PVT__readys_valid = VL_CONCAT_III(3,1,2, (IData)(vlSelf->__PVT__auto_anon_out_2_rvalid), 
                                                VL_CONCAT_III(2,1,1, (IData)(vlSelf->__PVT__auto_anon_out_1_rvalid), (IData)(vlSelf->__PVT__auto_anon_out_0_rvalid)));
    vlSelf->__PVT__in_0_bvalid = ((IData)(vlSelf->__PVT__idle_4)
                                   ? (IData)(vlSelf->__PVT__anyValid_1)
                                   : (((IData)(vlSelf->__PVT__state_4_0) 
                                       & (IData)(vlSelf->__PVT__auto_anon_out_0_bvalid)) 
                                      | ((IData)(vlSelf->__PVT__state_4_2) 
                                         & (IData)(vlSelf->__PVT__auto_anon_out_2_bvalid))));
    vlSelf->__PVT___readys_filter_T_3 = ((IData)(vlSelf->__PVT__readys_valid_1) 
                                         & (~ (IData)(vlSelf->__PVT__readys_mask_1)));
    vlSelf->__PVT__in_0_rvalid = ((IData)(vlSelf->__PVT__idle_3)
                                   ? (IData)(vlSelf->__PVT__anyValid)
                                   : ((((IData)(vlSelf->__PVT__state_3_0) 
                                        & (IData)(vlSelf->__PVT__auto_anon_out_0_rvalid)) 
                                       | ((IData)(vlSelf->__PVT__state_3_1) 
                                          & (IData)(vlSelf->__PVT__auto_anon_out_1_rvalid))) 
                                      | ((IData)(vlSelf->__PVT__state_3_2) 
                                         & (IData)(vlSelf->__PVT__auto_anon_out_2_rvalid))));
    vlSelf->__PVT___readys_filter_T_1 = ((IData)(vlSelf->__PVT__readys_valid) 
                                         & (~ (IData)(vlSelf->__PVT__readys_mask)));
    vlSelf->__PVT__auto_anon_in_bvalid = vlSelf->__PVT__in_0_bvalid;
    vlSelf->__PVT___GEN_2 = (VL_CONCAT_III(4,2,2, (3U 
                                                   & VL_SEL_IIII(3, (IData)(vlSelf->__PVT___readys_filter_T_3), 0U, 2U)), 
                                           VL_CONCAT_III(2,1,1, (IData)(vlSelf->__PVT__auto_anon_out_2_bvalid), 0U)) 
                             | VL_CONCAT_III(4,3,1, (IData)(vlSelf->__PVT___readys_filter_T_3), (IData)(vlSelf->__PVT__auto_anon_out_2_bvalid)));
    vlSelf->__PVT__auto_anon_in_rvalid = vlSelf->__PVT__in_0_rvalid;
    vlSelf->__PVT___GEN_1 = (VL_CONCAT_III(4,2,2, (3U 
                                                   & VL_SEL_IIII(3, (IData)(vlSelf->__PVT___readys_filter_T_1), 0U, 2U)), 
                                           VL_CONCAT_III(2,1,1, (IData)(vlSelf->__PVT__auto_anon_out_2_rvalid), (IData)(vlSelf->__PVT__auto_anon_out_1_rvalid))) 
                             | VL_CONCAT_III(4,3,1, (IData)(vlSelf->__PVT___readys_filter_T_1), (IData)(vlSelf->__PVT__auto_anon_out_2_rvalid)));
    vlSelf->__PVT__readys_unready_1 = (VL_CONCAT_III(6,2,4, 
                                                     VL_EXTEND_II(2,1, 
                                                                  (1U 
                                                                   & VL_BITSEL_IIII(3, (IData)(vlSelf->__PVT___readys_filter_T_3), 2U))), 
                                                     VL_CONCAT_III(4,1,3, 
                                                                   (1U 
                                                                    & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT___GEN_2), 3U)), 
                                                                   (7U 
                                                                    & (VL_SEL_IIII(4, (IData)(vlSelf->__PVT___GEN_2), 0U, 3U) 
                                                                       | VL_CONCAT_III(3,1,2, 
                                                                                (1U 
                                                                                & VL_BITSEL_IIII(3, (IData)(vlSelf->__PVT___readys_filter_T_3), 2U)), 
                                                                                (3U 
                                                                                & VL_SEL_IIII(4, (IData)(vlSelf->__PVT___GEN_2), 2U, 2U))))))) 
                                       | VL_CONCAT_III(6,3,3, (IData)(vlSelf->__PVT__readys_mask_1), 0U));
    vlSelf->__PVT__readys_unready = (VL_CONCAT_III(6,2,4, 
                                                   VL_EXTEND_II(2,1, 
                                                                (1U 
                                                                 & VL_BITSEL_IIII(3, (IData)(vlSelf->__PVT___readys_filter_T_1), 2U))), 
                                                   VL_CONCAT_III(4,1,3, 
                                                                 (1U 
                                                                  & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT___GEN_1), 3U)), 
                                                                 (7U 
                                                                  & (VL_SEL_IIII(4, (IData)(vlSelf->__PVT___GEN_1), 0U, 3U) 
                                                                     | VL_CONCAT_III(3,1,2, 
                                                                                (1U 
                                                                                & VL_BITSEL_IIII(3, (IData)(vlSelf->__PVT___readys_filter_T_1), 2U)), 
                                                                                (3U 
                                                                                & VL_SEL_IIII(4, (IData)(vlSelf->__PVT___GEN_1), 2U, 2U))))))) 
                                     | VL_CONCAT_III(6,3,3, (IData)(vlSelf->__PVT__readys_mask), 0U));
    vlSelf->__PVT__readys_readys_1 = (7U & (~ (VL_SEL_IIII(6, (IData)(vlSelf->__PVT__readys_unready_1), 3U, 3U) 
                                               & VL_SEL_IIII(6, (IData)(vlSelf->__PVT__readys_unready_1), 0U, 3U))));
    vlSelf->__PVT__readys_readys = (7U & (~ (VL_SEL_IIII(6, (IData)(vlSelf->__PVT__readys_unready), 3U, 3U) 
                                             & VL_SEL_IIII(6, (IData)(vlSelf->__PVT__readys_unready), 0U, 3U))));
    vlSelf->__PVT__winner_4_0 = (VL_BITSEL_IIII(3, (IData)(vlSelf->__PVT__readys_readys_1), 0U) 
                                 & (IData)(vlSelf->__PVT__auto_anon_out_0_bvalid));
    vlSelf->__PVT__winner_4_2 = (VL_BITSEL_IIII(3, (IData)(vlSelf->__PVT__readys_readys_1), 2U) 
                                 & (IData)(vlSelf->__PVT__auto_anon_out_2_bvalid));
    vlSelf->__PVT__winner_3_1 = (VL_BITSEL_IIII(3, (IData)(vlSelf->__PVT__readys_readys), 1U) 
                                 & (IData)(vlSelf->__PVT__auto_anon_out_1_rvalid));
    vlSelf->__PVT__prefixOR_1 = (VL_BITSEL_IIII(3, (IData)(vlSelf->__PVT__readys_readys), 0U) 
                                 & (IData)(vlSelf->__PVT__auto_anon_out_0_rvalid));
    vlSelf->__PVT__winner_3_2 = (VL_BITSEL_IIII(3, (IData)(vlSelf->__PVT__readys_readys), 2U) 
                                 & (IData)(vlSelf->__PVT__auto_anon_out_2_rvalid));
    vlSelf->__PVT__muxState_4_0 = ((IData)(vlSelf->__PVT__idle_4)
                                    ? (IData)(vlSelf->__PVT__winner_4_0)
                                    : (IData)(vlSelf->__PVT__state_4_0));
    vlSelf->__PVT__muxState_4_2 = ((IData)(vlSelf->__PVT__idle_4)
                                    ? (IData)(vlSelf->__PVT__winner_4_2)
                                    : (IData)(vlSelf->__PVT__state_4_2));
    vlSelf->__PVT__muxState_3_1 = ((IData)(vlSelf->__PVT__idle_3)
                                    ? (IData)(vlSelf->__PVT__winner_3_1)
                                    : (IData)(vlSelf->__PVT__state_3_1));
    vlSelf->__PVT__muxState_3_0 = ((IData)(vlSelf->__PVT__idle_3)
                                    ? (IData)(vlSelf->__PVT__prefixOR_1)
                                    : (IData)(vlSelf->__PVT__state_3_0));
    vlSelf->__PVT__muxState_3_2 = ((IData)(vlSelf->__PVT__idle_3)
                                    ? (IData)(vlSelf->__PVT__winner_3_2)
                                    : (IData)(vlSelf->__PVT__state_3_2));
}

VL_ATTR_COLD void VysyxSoCFull_AXI4Xbar_1___stl_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__4(VysyxSoCFull_AXI4Xbar_1* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Xbar_1___stl_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__4\n"); );
    // Body
    vlSelf->__PVT__auto_anon_out_2_wstrb = vlSelf->__PVT__auto_anon_in_wstrb;
    vlSelf->__PVT__auto_anon_out_0_wstrb = vlSelf->__PVT__auto_anon_in_wstrb;
    vlSelf->__PVT__auto_anon_out_2_wdata = vlSelf->__PVT__auto_anon_in_wdata;
    vlSelf->__PVT__auto_anon_out_0_wdata = vlSelf->__PVT__auto_anon_in_wdata;
    vlSelf->__PVT__auto_anon_out_0_bready = ((IData)(vlSelf->__PVT__auto_anon_in_bready) 
                                             & ((IData)(vlSelf->__PVT__idle_4)
                                                 ? 
                                                VL_BITSEL_IIII(3, (IData)(vlSelf->__PVT__readys_readys_1), 0U)
                                                 : (IData)(vlSelf->__PVT__state_4_0)));
    vlSelf->__PVT___awFIFOMap_15_T_4 = ((IData)(vlSelf->__PVT__auto_anon_in_bready) 
                                        & (IData)(vlSelf->__PVT__in_0_bvalid));
    vlSelf->__PVT__auto_anon_out_2_bready = ((IData)(vlSelf->__PVT__auto_anon_in_bready) 
                                             & ((IData)(vlSelf->__PVT__idle_4)
                                                 ? 
                                                VL_BITSEL_IIII(3, (IData)(vlSelf->__PVT__readys_readys_1), 2U)
                                                 : (IData)(vlSelf->__PVT__state_4_2)));
    vlSelf->__PVT__in_0_awvalid = ((IData)(vlSelf->__PVT__auto_anon_in_awvalid) 
                                   & (IData)(vlSelf->__PVT___anonIn_awready_T));
    vlSelf->__PVT__awIn_0_io_enq_valid = ((IData)(vlSelf->__PVT__auto_anon_in_awvalid) 
                                          & (~ (IData)(vlSelf->__PVT__latched)));
    vlSelf->__PVT__auto_anon_out_2_araddr = (0xfffffffU 
                                             & VL_SEL_IIII(32, vlSelf->__PVT__auto_anon_in_araddr, 0U, 0x1cU));
    vlSelf->__PVT__auto_anon_out_0_araddr = vlSelf->__PVT__auto_anon_in_araddr;
    vlSelf->__PVT__auto_anon_out_1_araddr = (0x3fffffffU 
                                             & VL_SEL_IIII(32, vlSelf->__PVT__auto_anon_in_araddr, 0U, 0x1eU));
    vlSelf->__PVT__requestARIO_0_2 = (0U == VL_CONCAT_III(4,1,3, 
                                                          (1U 
                                                           & VL_BITSEL_IIII(32, vlSelf->__PVT__auto_anon_in_araddr, 0x1fU)), 
                                                          VL_CONCAT_III(3,2,1, 
                                                                        (3U 
                                                                         & VL_SEL_IIII(32, vlSelf->__PVT__auto_anon_in_araddr, 0x1cU, 2U)), 
                                                                        (1U 
                                                                         & (~ 
                                                                            VL_BITSEL_IIII(32, vlSelf->__PVT__auto_anon_in_araddr, 0x18U))))));
    vlSelf->__PVT___GEN = (0x3fU & (0x21U ^ VL_SEL_IIII(32, vlSelf->__PVT__auto_anon_in_araddr, 0x18U, 6U)));
    vlSelf->__PVT___requestARIO_T_20 = (0xfU & (0xaU 
                                                ^ VL_SEL_IIII(32, vlSelf->__PVT__auto_anon_in_araddr, 0x1cU, 4U)));
    vlSelf->__PVT__requestARIO_0_1 = (0U == VL_CONCAT_III(5,1,4, 
                                                          (1U 
                                                           & VL_BITSEL_IIII(32, vlSelf->__PVT__auto_anon_in_araddr, 0x1fU)), 
                                                          VL_CONCAT_III(4,2,2, 
                                                                        (3U 
                                                                         & (2U 
                                                                            ^ 
                                                                            VL_SEL_IIII(32, vlSelf->__PVT__auto_anon_in_araddr, 0x1cU, 2U))), 
                                                                        VL_CONCAT_III(2,1,1, 
                                                                                (1U 
                                                                                & VL_BITSEL_IIII(32, vlSelf->__PVT__auto_anon_in_araddr, 0x18U)), 
                                                                                (1U 
                                                                                & VL_BITSEL_IIII(32, vlSelf->__PVT__auto_anon_in_araddr, 0xcU))))));
    vlSelf->__PVT__auto_anon_out_0_awaddr = vlSelf->__PVT__auto_anon_in_awaddr;
    vlSelf->__PVT__auto_anon_out_2_awaddr = (0xfffffffU 
                                             & VL_SEL_IIII(32, vlSelf->__PVT__auto_anon_in_awaddr, 0U, 0x1cU));
    vlSelf->__PVT__requestAWIO_0_1 = (0U == VL_CONCAT_III(5,1,4, 
                                                          (1U 
                                                           & VL_BITSEL_IIII(32, vlSelf->__PVT__auto_anon_in_awaddr, 0x1fU)), 
                                                          VL_CONCAT_III(4,2,2, 
                                                                        (3U 
                                                                         & (2U 
                                                                            ^ 
                                                                            VL_SEL_IIII(32, vlSelf->__PVT__auto_anon_in_awaddr, 0x1cU, 2U))), 
                                                                        VL_CONCAT_III(2,1,1, 
                                                                                (1U 
                                                                                & VL_BITSEL_IIII(32, vlSelf->__PVT__auto_anon_in_awaddr, 0x18U)), 
                                                                                (1U 
                                                                                & VL_BITSEL_IIII(32, vlSelf->__PVT__auto_anon_in_awaddr, 0xcU))))));
    vlSelf->__PVT___GEN_0 = (0x3fU & (0x21U ^ VL_SEL_IIII(32, vlSelf->__PVT__auto_anon_in_awaddr, 0x18U, 6U)));
    vlSelf->__PVT___requestAWIO_T_20 = (0xfU & (0xaU 
                                                ^ VL_SEL_IIII(32, vlSelf->__PVT__auto_anon_in_awaddr, 0x1cU, 4U)));
    vlSelf->__PVT__requestAWIO_0_2 = (0U == VL_CONCAT_III(4,1,3, 
                                                          (1U 
                                                           & VL_BITSEL_IIII(32, vlSelf->__PVT__auto_anon_in_awaddr, 0x1fU)), 
                                                          VL_CONCAT_III(3,2,1, 
                                                                        (3U 
                                                                         & VL_SEL_IIII(32, vlSelf->__PVT__auto_anon_in_awaddr, 0x1cU, 2U)), 
                                                                        (1U 
                                                                         & (~ 
                                                                            VL_BITSEL_IIII(32, vlSelf->__PVT__auto_anon_in_awaddr, 0x18U))))));
    vlSelf->__PVT__auto_anon_out_0_wlast = vlSelf->__PVT__auto_anon_in_wlast;
    vlSelf->__PVT___awFIFOMap_0_T_5 = (VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT__bSel), 0U) 
                                       & (IData)(vlSelf->__PVT___awFIFOMap_15_T_4));
    vlSelf->__PVT___awFIFOMap_1_T_5 = (VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT__bSel), 1U) 
                                       & (IData)(vlSelf->__PVT___awFIFOMap_15_T_4));
    vlSelf->__PVT___awFIFOMap_2_T_5 = (VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT__bSel), 2U) 
                                       & (IData)(vlSelf->__PVT___awFIFOMap_15_T_4));
    vlSelf->__PVT___awFIFOMap_3_T_5 = (VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT__bSel), 3U) 
                                       & (IData)(vlSelf->__PVT___awFIFOMap_15_T_4));
    vlSelf->__PVT___awFIFOMap_4_T_5 = (VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT__bSel), 4U) 
                                       & (IData)(vlSelf->__PVT___awFIFOMap_15_T_4));
    vlSelf->__PVT___awFIFOMap_5_T_5 = (VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT__bSel), 5U) 
                                       & (IData)(vlSelf->__PVT___awFIFOMap_15_T_4));
    vlSelf->__PVT___awFIFOMap_6_T_5 = (VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT__bSel), 6U) 
                                       & (IData)(vlSelf->__PVT___awFIFOMap_15_T_4));
    vlSelf->__PVT___awFIFOMap_7_T_5 = (VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT__bSel), 7U) 
                                       & (IData)(vlSelf->__PVT___awFIFOMap_15_T_4));
    vlSelf->__PVT___awFIFOMap_8_T_5 = (VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT__bSel), 8U) 
                                       & (IData)(vlSelf->__PVT___awFIFOMap_15_T_4));
    vlSelf->__PVT___awFIFOMap_9_T_5 = (VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT__bSel), 9U) 
                                       & (IData)(vlSelf->__PVT___awFIFOMap_15_T_4));
    vlSelf->__PVT___awFIFOMap_10_T_5 = (VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT__bSel), 0xaU) 
                                        & (IData)(vlSelf->__PVT___awFIFOMap_15_T_4));
    vlSelf->__PVT___awFIFOMap_11_T_5 = (VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT__bSel), 0xbU) 
                                        & (IData)(vlSelf->__PVT___awFIFOMap_15_T_4));
    vlSelf->__PVT___awFIFOMap_12_T_5 = (VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT__bSel), 0xcU) 
                                        & (IData)(vlSelf->__PVT___awFIFOMap_15_T_4));
    vlSelf->__PVT___awFIFOMap_13_T_5 = (VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT__bSel), 0xdU) 
                                        & (IData)(vlSelf->__PVT___awFIFOMap_15_T_4));
    vlSelf->__PVT___awFIFOMap_14_T_5 = (VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT__bSel), 0xeU) 
                                        & (IData)(vlSelf->__PVT___awFIFOMap_15_T_4));
    vlSelf->__PVT___awFIFOMap_15_T_5 = (VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT__bSel), 0xfU) 
                                        & (IData)(vlSelf->__PVT___awFIFOMap_15_T_4));
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__io_enq_valid 
        = vlSelf->__PVT__awIn_0_io_enq_valid;
    vlSelf->__PVT__auto_anon_out_2_arvalid = ((IData)(vlSelf->__PVT__auto_anon_in_arvalid) 
                                              & (IData)(vlSelf->__PVT__requestARIO_0_2));
    vlSelf->__PVT__requestARIO_0_0 = (((((0U == VL_CONCAT_III(4,1,3, 
                                                              (1U 
                                                               & VL_BITSEL_IIII(32, vlSelf->__PVT__auto_anon_in_araddr, 0x1fU)), 
                                                              VL_CONCAT_III(3,1,2, 
                                                                            (1U 
                                                                             & VL_BITSEL_IIII(32, vlSelf->__PVT__auto_anon_in_araddr, 0x1dU)), 
                                                                            VL_CONCAT_III(2,1,1, 
                                                                                (1U 
                                                                                & (~ 
                                                                                VL_BITSEL_IIII(32, vlSelf->__PVT__auto_anon_in_araddr, 0x1cU))), 
                                                                                (1U 
                                                                                & VL_BITSEL_IIII(32, vlSelf->__PVT__auto_anon_in_araddr, 0x18U)))))) 
                                         | (0U == VL_CONCAT_III(4,1,3, 
                                                                (1U 
                                                                 & VL_BITSEL_IIII(32, vlSelf->__PVT__auto_anon_in_araddr, 0x1fU)), 
                                                                VL_CONCAT_III(3,2,1, 
                                                                              (3U 
                                                                               & VL_SEL_IIII(6, (IData)(vlSelf->__PVT___GEN), 4U, 2U)), 
                                                                              (1U 
                                                                               & VL_BITSEL_IIII(6, (IData)(vlSelf->__PVT___GEN), 0U)))))) 
                                        | (0U == VL_CONCAT_III(3,1,2, 
                                                               (1U 
                                                                & VL_BITSEL_IIII(32, vlSelf->__PVT__auto_anon_in_araddr, 0x1fU)), 
                                                               (3U 
                                                                & (~ 
                                                                   VL_SEL_IIII(32, vlSelf->__PVT__auto_anon_in_araddr, 0x1cU, 2U)))))) 
                                       | (0U == VL_CONCAT_III(4,1,3, 
                                                              (1U 
                                                               & (~ 
                                                                  VL_BITSEL_IIII(32, vlSelf->__PVT__auto_anon_in_araddr, 0x1fU))), 
                                                              VL_CONCAT_III(3,2,1, 
                                                                            (3U 
                                                                             & VL_SEL_IIII(32, vlSelf->__PVT__auto_anon_in_araddr, 0x1cU, 2U)), 
                                                                            (1U 
                                                                             & VL_BITSEL_IIII(32, vlSelf->__PVT__auto_anon_in_araddr, 0x18U)))))) 
                                      | (0U == VL_CONCAT_III(3,1,2, 
                                                             (1U 
                                                              & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT___requestARIO_T_20), 3U)), 
                                                             (3U 
                                                              & VL_SEL_IIII(4, (IData)(vlSelf->__PVT___requestARIO_T_20), 0U, 2U)))));
    vlSelf->__PVT__auto_anon_out_1_arvalid = ((IData)(vlSelf->__PVT__auto_anon_in_arvalid) 
                                              & (IData)(vlSelf->__PVT__requestARIO_0_1));
    vlSelf->__PVT__auto_anon_out_1_awvalid = ((IData)(vlSelf->__PVT__in_0_awvalid) 
                                              & (IData)(vlSelf->__PVT__requestAWIO_0_1));
    vlSelf->__PVT__requestAWIO_0_0 = (((((0U == VL_CONCAT_III(4,1,3, 
                                                              (1U 
                                                               & VL_BITSEL_IIII(32, vlSelf->__PVT__auto_anon_in_awaddr, 0x1fU)), 
                                                              VL_CONCAT_III(3,1,2, 
                                                                            (1U 
                                                                             & VL_BITSEL_IIII(32, vlSelf->__PVT__auto_anon_in_awaddr, 0x1dU)), 
                                                                            VL_CONCAT_III(2,1,1, 
                                                                                (1U 
                                                                                & (~ 
                                                                                VL_BITSEL_IIII(32, vlSelf->__PVT__auto_anon_in_awaddr, 0x1cU))), 
                                                                                (1U 
                                                                                & VL_BITSEL_IIII(32, vlSelf->__PVT__auto_anon_in_awaddr, 0x18U)))))) 
                                         | (0U == VL_CONCAT_III(4,1,3, 
                                                                (1U 
                                                                 & VL_BITSEL_IIII(32, vlSelf->__PVT__auto_anon_in_awaddr, 0x1fU)), 
                                                                VL_CONCAT_III(3,2,1, 
                                                                              (3U 
                                                                               & VL_SEL_IIII(6, (IData)(vlSelf->__PVT___GEN_0), 4U, 2U)), 
                                                                              (1U 
                                                                               & VL_BITSEL_IIII(6, (IData)(vlSelf->__PVT___GEN_0), 0U)))))) 
                                        | (0U == VL_CONCAT_III(3,1,2, 
                                                               (1U 
                                                                & VL_BITSEL_IIII(32, vlSelf->__PVT__auto_anon_in_awaddr, 0x1fU)), 
                                                               (3U 
                                                                & (~ 
                                                                   VL_SEL_IIII(32, vlSelf->__PVT__auto_anon_in_awaddr, 0x1cU, 2U)))))) 
                                       | (0U == VL_CONCAT_III(4,1,3, 
                                                              (1U 
                                                               & (~ 
                                                                  VL_BITSEL_IIII(32, vlSelf->__PVT__auto_anon_in_awaddr, 0x1fU))), 
                                                              VL_CONCAT_III(3,2,1, 
                                                                            (3U 
                                                                             & VL_SEL_IIII(32, vlSelf->__PVT__auto_anon_in_awaddr, 0x1cU, 2U)), 
                                                                            (1U 
                                                                             & VL_BITSEL_IIII(32, vlSelf->__PVT__auto_anon_in_awaddr, 0x18U)))))) 
                                      | (0U == VL_CONCAT_III(3,1,2, 
                                                             (1U 
                                                              & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT___requestAWIO_T_20), 3U)), 
                                                             (3U 
                                                              & VL_SEL_IIII(4, (IData)(vlSelf->__PVT___requestAWIO_T_20), 0U, 2U)))));
    vlSelf->__PVT__auto_anon_out_2_awvalid = ((IData)(vlSelf->__PVT__in_0_awvalid) 
                                              & (IData)(vlSelf->__PVT__requestAWIO_0_2));
    vlSelf->__PVT__auto_anon_out_0_arvalid = ((IData)(vlSelf->__PVT__auto_anon_in_arvalid) 
                                              & (IData)(vlSelf->__PVT__requestARIO_0_0));
    vlSelf->__PVT__auto_anon_out_0_awvalid = ((IData)(vlSelf->__PVT__in_0_awvalid) 
                                              & (IData)(vlSelf->__PVT__requestAWIO_0_0));
    vlSelf->__Vcellinp__awIn_0__io_enq_bits = VL_CONCAT_III(3,1,2, (IData)(vlSelf->__PVT__requestAWIO_0_2), 
                                                            VL_CONCAT_III(2,1,1, (IData)(vlSelf->__PVT__requestAWIO_0_1), (IData)(vlSelf->__PVT__requestAWIO_0_0)));
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__io_enq_bits 
        = vlSelf->__Vcellinp__awIn_0__io_enq_bits;
}

VL_ATTR_COLD void VysyxSoCFull_AXI4Xbar_1___stl_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__5(VysyxSoCFull_AXI4Xbar_1* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Xbar_1___stl_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__5\n"); );
    // Body
    vlSelf->__PVT__in_0_arready = ((((IData)(vlSelf->__PVT__requestARIO_0_0) 
                                     & (IData)(vlSelf->__PVT__auto_anon_out_0_arready)) 
                                    | ((IData)(vlSelf->__PVT__requestARIO_0_1) 
                                       & (IData)(vlSelf->__PVT__auto_anon_out_1_arready))) 
                                   | ((IData)(vlSelf->__PVT__requestARIO_0_2) 
                                      & (IData)(vlSelf->__PVT__auto_anon_out_2_arready)));
    vlSelf->__PVT___awIn_0_io_deq_bits = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__io_deq_bits;
    vlSelf->__PVT___awIn_0_io_deq_valid = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__io_deq_valid;
    vlSelf->__PVT___arFIFOMap_15_T_1 = ((IData)(vlSelf->__PVT__in_0_arready) 
                                        & (IData)(vlSelf->__PVT__auto_anon_in_arvalid));
    vlSelf->__PVT__auto_anon_in_arready = vlSelf->__PVT__in_0_arready;
    vlSelf->__PVT__in_0_wvalid = ((IData)(vlSelf->__PVT__auto_anon_in_wvalid) 
                                  & (IData)(vlSelf->__PVT___awIn_0_io_deq_valid));
    vlSelf->__PVT___arFIFOMap_0_T_2 = (VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT__arSel), 0U) 
                                       & (IData)(vlSelf->__PVT___arFIFOMap_15_T_1));
    vlSelf->__PVT___arFIFOMap_1_T_2 = (VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT__arSel), 1U) 
                                       & (IData)(vlSelf->__PVT___arFIFOMap_15_T_1));
    vlSelf->__PVT___arFIFOMap_2_T_2 = (VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT__arSel), 2U) 
                                       & (IData)(vlSelf->__PVT___arFIFOMap_15_T_1));
    vlSelf->__PVT___arFIFOMap_3_T_2 = (VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT__arSel), 3U) 
                                       & (IData)(vlSelf->__PVT___arFIFOMap_15_T_1));
    vlSelf->__PVT___arFIFOMap_4_T_2 = (VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT__arSel), 4U) 
                                       & (IData)(vlSelf->__PVT___arFIFOMap_15_T_1));
    vlSelf->__PVT___arFIFOMap_5_T_2 = (VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT__arSel), 5U) 
                                       & (IData)(vlSelf->__PVT___arFIFOMap_15_T_1));
    vlSelf->__PVT___arFIFOMap_6_T_2 = (VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT__arSel), 6U) 
                                       & (IData)(vlSelf->__PVT___arFIFOMap_15_T_1));
    vlSelf->__PVT___arFIFOMap_7_T_2 = (VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT__arSel), 7U) 
                                       & (IData)(vlSelf->__PVT___arFIFOMap_15_T_1));
    vlSelf->__PVT___arFIFOMap_8_T_2 = (VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT__arSel), 8U) 
                                       & (IData)(vlSelf->__PVT___arFIFOMap_15_T_1));
    vlSelf->__PVT___arFIFOMap_9_T_2 = (VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT__arSel), 9U) 
                                       & (IData)(vlSelf->__PVT___arFIFOMap_15_T_1));
    vlSelf->__PVT___arFIFOMap_10_T_2 = (VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT__arSel), 0xaU) 
                                        & (IData)(vlSelf->__PVT___arFIFOMap_15_T_1));
    vlSelf->__PVT___arFIFOMap_11_T_2 = (VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT__arSel), 0xbU) 
                                        & (IData)(vlSelf->__PVT___arFIFOMap_15_T_1));
    vlSelf->__PVT___arFIFOMap_12_T_2 = (VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT__arSel), 0xcU) 
                                        & (IData)(vlSelf->__PVT___arFIFOMap_15_T_1));
    vlSelf->__PVT___arFIFOMap_13_T_2 = (VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT__arSel), 0xdU) 
                                        & (IData)(vlSelf->__PVT___arFIFOMap_15_T_1));
    vlSelf->__PVT___arFIFOMap_14_T_2 = (VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT__arSel), 0xeU) 
                                        & (IData)(vlSelf->__PVT___arFIFOMap_15_T_1));
    vlSelf->__PVT___arFIFOMap_15_T_2 = (VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT__arSel), 0xfU) 
                                        & (IData)(vlSelf->__PVT___arFIFOMap_15_T_1));
    vlSelf->__PVT__auto_anon_out_1_wvalid = ((IData)(vlSelf->__PVT__in_0_wvalid) 
                                             & VL_BITSEL_IIII(3, (IData)(vlSelf->__PVT___awIn_0_io_deq_bits), 1U));
    vlSelf->__PVT__auto_anon_out_0_wvalid = ((IData)(vlSelf->__PVT__in_0_wvalid) 
                                             & VL_BITSEL_IIII(3, (IData)(vlSelf->__PVT___awIn_0_io_deq_bits), 0U));
    vlSelf->__PVT__auto_anon_out_2_wvalid = ((IData)(vlSelf->__PVT__in_0_wvalid) 
                                             & VL_BITSEL_IIII(3, (IData)(vlSelf->__PVT___awIn_0_io_deq_bits), 2U));
}

VL_ATTR_COLD void VysyxSoCFull_AXI4Xbar_1___stl_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__6(VysyxSoCFull_AXI4Xbar_1* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Xbar_1___stl_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__6\n"); );
    // Body
    vlSelf->__PVT__in_0_wready = ((VL_BITSEL_IIII(3, (IData)(vlSelf->__PVT___awIn_0_io_deq_bits), 0U) 
                                   & (IData)(vlSelf->__PVT__auto_anon_out_0_wready)) 
                                  | (VL_BITSEL_IIII(3, (IData)(vlSelf->__PVT___awIn_0_io_deq_bits), 2U) 
                                     & (IData)(vlSelf->__PVT__auto_anon_out_2_wready)));
    vlSelf->__Vcellinp__awIn_0__io_deq_ready = (((IData)(vlSelf->__PVT__auto_anon_in_wvalid) 
                                                 & (IData)(vlSelf->__PVT__auto_anon_in_wlast)) 
                                                & (IData)(vlSelf->__PVT__in_0_wready));
    vlSelf->__PVT__auto_anon_in_wready = ((IData)(vlSelf->__PVT__in_0_wready) 
                                          & (IData)(vlSelf->__PVT___awIn_0_io_deq_valid));
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__io_deq_ready 
        = vlSelf->__Vcellinp__awIn_0__io_deq_ready;
}
