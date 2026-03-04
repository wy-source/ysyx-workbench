// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_AXI4RAM.h"

VL_INLINE_OPT void VysyxSoCFull_AXI4RAM___nba_sequent__TOP__ysyxSoCFull__asic__axi4ram__0(VysyxSoCFull_AXI4RAM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4RAM___nba_sequent__TOP__ysyxSoCFull__asic__axi4ram__0\n"); );
    // Body
    vlSelf->__Vdly__rdata_REG = vlSelf->__PVT__rdata_REG;
    vlSelf->__Vdly__w_full = vlSelf->__PVT__w_full;
    vlSelf->__Vdly__r_full = vlSelf->__PVT__r_full;
    vlSelf->__Vdly__r_sel1 = vlSelf->__PVT__r_sel1;
    vlSelf->__Vdly__w_sel1 = vlSelf->__PVT__w_sel1;
    vlSelf->__Vdly__rdata_r3 = vlSelf->__PVT__rdata_r3;
    vlSelf->__Vdly__rdata_r2 = vlSelf->__PVT__rdata_r2;
    vlSelf->__Vdly__rdata_r1 = vlSelf->__PVT__rdata_r1;
    vlSelf->__Vdly__rdata_r0 = vlSelf->__PVT__rdata_r0;
    vlSelf->__Vdly__r_id = vlSelf->__PVT__r_id;
    vlSelf->__Vdly__w_id = vlSelf->__PVT__w_id;
    if (vlSelf->__PVT__reset) {
        vlSelf->__Vdly__w_full = 0U;
        vlSelf->__Vdly__r_full = 0U;
    } else {
        vlSelf->__Vdly__w_full = ((IData)(vlSelf->__PVT___GEN) 
                                  | ((~ ((IData)(vlSelf->__PVT__auto_in_bready) 
                                         & (IData)(vlSelf->__PVT__w_full))) 
                                     & (IData)(vlSelf->__PVT__w_full)));
        vlSelf->__Vdly__r_full = ((IData)(vlSelf->__PVT__ren) 
                                  | ((~ ((IData)(vlSelf->__PVT__auto_in_rready) 
                                         & (IData)(vlSelf->__PVT__r_full))) 
                                     & (IData)(vlSelf->__PVT__r_full)));
    }
    if (vlSelf->__PVT___GEN) {
        vlSelf->__Vdly__w_id = vlSelf->__PVT__auto_in_awid;
    }
    vlSelf->__Vdly__r_sel1 = (0x7800U == (0x7fffU & 
                                          VL_SEL_IIII(28, vlSelf->__PVT__auto_in_araddr, 0xdU, 0xfU)));
    vlSelf->__Vdly__w_sel1 = vlSelf->__PVT__w_sel0;
    if (vlSelf->__PVT__ren) {
        vlSelf->__Vdly__r_id = vlSelf->__PVT__auto_in_arid;
    }
    vlSelf->__Vdly__rdata_REG = vlSelf->__PVT__ren;
    if (vlSelf->__PVT__rdata_REG) {
        vlSelf->__Vdly__rdata_r0 = (0xffU & VL_SEL_IIII(32, vlSelf->__PVT___mem_ext_R0_data, 0U, 8U));
        vlSelf->__Vdly__rdata_r1 = (0xffU & VL_SEL_IIII(32, vlSelf->__PVT___mem_ext_R0_data, 8U, 8U));
        vlSelf->__Vdly__rdata_r2 = (0xffU & VL_SEL_IIII(32, vlSelf->__PVT___mem_ext_R0_data, 0x10U, 8U));
        vlSelf->__Vdly__rdata_r3 = (0xffU & VL_SEL_IIII(32, vlSelf->__PVT___mem_ext_R0_data, 0x18U, 8U));
    }
    vlSelf->__PVT__r_sel1 = vlSelf->__Vdly__r_sel1;
    vlSelf->__PVT__w_sel1 = vlSelf->__Vdly__w_sel1;
    vlSelf->__PVT__rdata_REG = vlSelf->__Vdly__rdata_REG;
    vlSelf->__PVT__rdata_r0 = vlSelf->__Vdly__rdata_r0;
    vlSelf->__PVT__rdata_r1 = vlSelf->__Vdly__rdata_r1;
    vlSelf->__PVT__rdata_r2 = vlSelf->__Vdly__rdata_r2;
    vlSelf->__PVT__rdata_r3 = vlSelf->__Vdly__rdata_r3;
    vlSelf->__PVT__r_id = vlSelf->__Vdly__r_id;
    vlSelf->__PVT__w_id = vlSelf->__Vdly__w_id;
    vlSelf->__PVT__w_full = vlSelf->__Vdly__w_full;
    vlSelf->__PVT__r_full = vlSelf->__Vdly__r_full;
    vlSelf->__PVT__auto_in_rresp = ((IData)(vlSelf->__PVT__r_sel1)
                                     ? 0U : 3U);
    vlSelf->__PVT__auto_in_bresp = ((IData)(vlSelf->__PVT__w_sel1)
                                     ? 0U : 3U);
    vlSelf->__PVT__auto_in_rid = vlSelf->__PVT__r_id;
    vlSelf->__PVT__auto_in_bid = vlSelf->__PVT__w_id;
    vlSelf->__PVT__auto_in_bvalid = vlSelf->__PVT__w_full;
    vlSelf->__PVT__auto_in_rvalid = vlSelf->__PVT__r_full;
}

VL_INLINE_OPT void VysyxSoCFull_AXI4RAM___nba_comb__TOP__ysyxSoCFull__asic__axi4ram__1(VysyxSoCFull_AXI4RAM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4RAM___nba_comb__TOP__ysyxSoCFull__asic__axi4ram__1\n"); );
    // Body
    vlSelf->__PVT__auto_in_rdata = VL_CONCAT_III(32,8,24, 
                                                 (0xffU 
                                                  & ((IData)(vlSelf->__PVT__rdata_REG)
                                                      ? 
                                                     VL_SEL_IIII(32, vlSelf->__PVT___mem_ext_R0_data, 0x18U, 8U)
                                                      : (IData)(vlSelf->__PVT__rdata_r3))), 
                                                 VL_CONCAT_III(24,8,16, 
                                                               (0xffU 
                                                                & ((IData)(vlSelf->__PVT__rdata_REG)
                                                                    ? 
                                                                   VL_SEL_IIII(32, vlSelf->__PVT___mem_ext_R0_data, 0x10U, 8U)
                                                                    : (IData)(vlSelf->__PVT__rdata_r2))), 
                                                               VL_CONCAT_III(16,8,8, 
                                                                             (0xffU 
                                                                              & ((IData)(vlSelf->__PVT__rdata_REG)
                                                                                 ? 
                                                                                VL_SEL_IIII(32, vlSelf->__PVT___mem_ext_R0_data, 8U, 8U)
                                                                                 : (IData)(vlSelf->__PVT__rdata_r1))), 
                                                                             (0xffU 
                                                                              & ((IData)(vlSelf->__PVT__rdata_REG)
                                                                                 ? 
                                                                                VL_SEL_IIII(32, vlSelf->__PVT___mem_ext_R0_data, 0U, 8U)
                                                                                 : (IData)(vlSelf->__PVT__rdata_r0))))));
}

VL_INLINE_OPT void VysyxSoCFull_AXI4RAM___nba_comb__TOP__ysyxSoCFull__asic__axi4ram__3(VysyxSoCFull_AXI4RAM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4RAM___nba_comb__TOP__ysyxSoCFull__asic__axi4ram__3\n"); );
    // Body
    vlSelf->__PVT__nodeIn_arready = (1U & ((IData)(vlSelf->__PVT__auto_in_rready) 
                                           | (~ (IData)(vlSelf->__PVT__r_full))));
    vlSelf->__PVT__auto_in_arready = vlSelf->__PVT__nodeIn_arready;
}

VL_INLINE_OPT void VysyxSoCFull_AXI4RAM___nba_comb__TOP__ysyxSoCFull__asic__axi4ram__7(VysyxSoCFull_AXI4RAM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4RAM___nba_comb__TOP__ysyxSoCFull__asic__axi4ram__7\n"); );
    // Body
    vlSelf->__PVT__auto_in_wready = ((IData)(vlSelf->__PVT__auto_in_awvalid) 
                                     & ((IData)(vlSelf->__PVT__auto_in_bready) 
                                        | (~ (IData)(vlSelf->__PVT__w_full))));
}
