// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_AXI4ToAPB.h"

VL_INLINE_OPT void VysyxSoCFull_AXI4ToAPB___nba_comb__TOP__ysyxSoCFull__asic__axi42apb__0(VysyxSoCFull_AXI4ToAPB* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4ToAPB___nba_comb__TOP__ysyxSoCFull__asic__axi42apb__0\n"); );
    // Body
    vlSelf->__PVT__accept_read = ((IData)(vlSelf->__PVT___is_write_T) 
                                  & (IData)(vlSelf->__PVT__auto_in_arvalid));
    vlSelf->__PVT__auto_in_arready = vlSelf->__PVT__accept_read;
}

VL_INLINE_OPT void VysyxSoCFull_AXI4ToAPB___nba_comb__TOP__ysyxSoCFull__asic__axi42apb__1(VysyxSoCFull_AXI4ToAPB* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4ToAPB___nba_comb__TOP__ysyxSoCFull__asic__axi42apb__1\n"); );
    // Body
    vlSelf->__PVT__accept_write = ((((~ (IData)(vlSelf->__PVT__accept_read)) 
                                     & (IData)(vlSelf->__PVT___is_write_T)) 
                                    & (IData)(vlSelf->__PVT__auto_in_awvalid)) 
                                   & (IData)(vlSelf->__PVT__auto_in_wvalid));
    vlSelf->__PVT__auto_in_awready = vlSelf->__PVT__accept_write;
    vlSelf->__PVT__auto_in_wready = vlSelf->__PVT__accept_write;
    vlSelf->__PVT__auto_out_psel = (((IData)(vlSelf->__PVT__accept_read) 
                                     | (IData)(vlSelf->__PVT__accept_write)) 
                                    | (IData)(vlSelf->__PVT__nodeOut_penable));
    vlSelf->__PVT__is_write = ((IData)(vlSelf->__PVT___is_write_T)
                                ? (IData)(vlSelf->__PVT__accept_write)
                                : (IData)(vlSelf->__PVT__is_write_r));
    vlSelf->__PVT__auto_out_pwrite = vlSelf->__PVT__is_write;
}

VL_INLINE_OPT void VysyxSoCFull_AXI4ToAPB___nba_comb__TOP__ysyxSoCFull__asic__axi42apb__2(VysyxSoCFull_AXI4ToAPB* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4ToAPB___nba_comb__TOP__ysyxSoCFull__asic__axi42apb__2\n"); );
    // Body
    vlSelf->__PVT__auto_out_pwdata = ((IData)(vlSelf->__PVT__accept_write)
                                       ? vlSelf->__PVT__auto_in_wdata
                                       : vlSelf->__PVT__wdata_reg_r);
    vlSelf->__PVT__auto_out_pstrb = ((IData)(vlSelf->__PVT__is_write)
                                      ? ((IData)(vlSelf->__PVT__accept_write)
                                          ? (IData)(vlSelf->__PVT__auto_in_wstrb)
                                          : (IData)(vlSelf->__PVT__wstrb_reg_r))
                                      : 0U);
}

VL_INLINE_OPT void VysyxSoCFull_AXI4ToAPB___nba_comb__TOP__ysyxSoCFull__asic__axi42apb__3(VysyxSoCFull_AXI4ToAPB* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4ToAPB___nba_comb__TOP__ysyxSoCFull__asic__axi42apb__3\n"); );
    // Body
    vlSelf->__PVT__auto_out_paddr = ((IData)(vlSelf->__PVT__is_write)
                                      ? ((IData)(vlSelf->__PVT__accept_write)
                                          ? vlSelf->__PVT__auto_in_awaddr
                                          : vlSelf->__PVT__awaddr_reg_r)
                                      : ((IData)(vlSelf->__PVT__accept_read)
                                          ? vlSelf->__PVT__auto_in_araddr
                                          : vlSelf->__PVT__araddr_reg_r));
}

VL_INLINE_OPT void VysyxSoCFull_AXI4ToAPB___nba_comb__TOP__ysyxSoCFull__asic__axi42apb__4(VysyxSoCFull_AXI4ToAPB* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4ToAPB___nba_comb__TOP__ysyxSoCFull__asic__axi42apb__4\n"); );
    // Body
    vlSelf->__PVT__resp = VL_CONCAT_III(2,1,1, (IData)(vlSelf->__PVT__auto_out_pslverr), 0U);
    vlSelf->__PVT__resp_hold = ((IData)(vlSelf->__PVT__nodeOut_penable)
                                 ? (IData)(vlSelf->__PVT__resp)
                                 : (IData)(vlSelf->__PVT__resp_hold_r));
    vlSelf->__PVT__auto_in_bresp = vlSelf->__PVT__resp_hold;
    vlSelf->__PVT__auto_in_rresp = vlSelf->__PVT__resp_hold;
}

VL_INLINE_OPT void VysyxSoCFull_AXI4ToAPB___nba_comb__TOP__ysyxSoCFull__asic__axi42apb__5(VysyxSoCFull_AXI4ToAPB* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4ToAPB___nba_comb__TOP__ysyxSoCFull__asic__axi42apb__5\n"); );
    // Body
    vlSelf->__PVT__auto_in_rdata = ((IData)(vlSelf->__PVT__nodeOut_penable)
                                     ? vlSelf->__PVT__auto_out_prdata
                                     : vlSelf->__PVT__nodeIn_rdata_r);
}

VL_INLINE_OPT void VysyxSoCFull_AXI4ToAPB___nba_comb__TOP__ysyxSoCFull__asic__axi42apb__6(VysyxSoCFull_AXI4ToAPB* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4ToAPB___nba_comb__TOP__ysyxSoCFull__asic__axi42apb__6\n"); );
    // Body
    vlSelf->__PVT__nodeIn_rvalid = ((~ (IData)(vlSelf->__PVT__is_write)) 
                                    & (((IData)(vlSelf->__PVT__nodeOut_penable) 
                                        & (IData)(vlSelf->__PVT__auto_out_pready)) 
                                       | (IData)(vlSelf->__PVT___nodeIn_bvalid_T_2)));
    vlSelf->__PVT__nodeIn_bvalid = ((IData)(vlSelf->__PVT__is_write) 
                                    & (((IData)(vlSelf->__PVT__nodeOut_penable) 
                                        & (IData)(vlSelf->__PVT__auto_out_pready)) 
                                       | (IData)(vlSelf->__PVT___nodeIn_bvalid_T_2)));
    vlSelf->__PVT__auto_in_rvalid = vlSelf->__PVT__nodeIn_rvalid;
    vlSelf->__PVT__auto_in_bvalid = vlSelf->__PVT__nodeIn_bvalid;
}
