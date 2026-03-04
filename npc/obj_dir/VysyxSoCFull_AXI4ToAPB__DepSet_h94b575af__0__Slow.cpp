// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_AXI4ToAPB.h"

VL_ATTR_COLD void VysyxSoCFull_AXI4ToAPB___eval_initial__TOP__ysyxSoCFull__asic__axi42apb(VysyxSoCFull_AXI4ToAPB* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4ToAPB___eval_initial__TOP__ysyxSoCFull__asic__axi42apb\n"); );
}

VL_ATTR_COLD void VysyxSoCFull_AXI4ToAPB___stl_sequent__TOP__ysyxSoCFull__asic__axi42apb__0(VysyxSoCFull_AXI4ToAPB* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4ToAPB___stl_sequent__TOP__ysyxSoCFull__asic__axi42apb__0\n"); );
    // Body
    vlSelf->__PVT__auto_in_bid = vlSelf->__PVT__bid_reg;
    vlSelf->__PVT__auto_in_rid = vlSelf->__PVT__rid_reg;
    vlSelf->__PVT___nodeIn_bvalid_T_2 = (2U == (IData)(vlSelf->__PVT__state));
    vlSelf->__PVT__nodeOut_penable = (1U == (IData)(vlSelf->__PVT__state));
    vlSelf->__PVT___is_write_T = (0U == (IData)(vlSelf->__PVT__state));
    vlSelf->__PVT__auto_out_penable = vlSelf->__PVT__nodeOut_penable;
}

VL_ATTR_COLD void VysyxSoCFull_AXI4ToAPB___stl_sequent__TOP__ysyxSoCFull__asic__axi42apb__1(VysyxSoCFull_AXI4ToAPB* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4ToAPB___stl_sequent__TOP__ysyxSoCFull__asic__axi42apb__1\n"); );
    // Body
    vlSelf->__PVT__accept_read = ((IData)(vlSelf->__PVT___is_write_T) 
                                  & (IData)(vlSelf->__PVT__auto_in_arvalid));
    vlSelf->__PVT__auto_in_arready = vlSelf->__PVT__accept_read;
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

VL_ATTR_COLD void VysyxSoCFull_AXI4ToAPB___stl_sequent__TOP__ysyxSoCFull__asic__axi42apb__2(VysyxSoCFull_AXI4ToAPB* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4ToAPB___stl_sequent__TOP__ysyxSoCFull__asic__axi42apb__2\n"); );
    // Body
    vlSelf->__PVT__auto_out_pstrb = ((IData)(vlSelf->__PVT__is_write)
                                      ? ((IData)(vlSelf->__PVT__accept_write)
                                          ? (IData)(vlSelf->__PVT__auto_in_wstrb)
                                          : (IData)(vlSelf->__PVT__wstrb_reg_r))
                                      : 0U);
    vlSelf->__PVT__auto_out_pwdata = ((IData)(vlSelf->__PVT__accept_write)
                                       ? vlSelf->__PVT__auto_in_wdata
                                       : vlSelf->__PVT__wdata_reg_r);
    vlSelf->__PVT__auto_out_paddr = ((IData)(vlSelf->__PVT__is_write)
                                      ? ((IData)(vlSelf->__PVT__accept_write)
                                          ? vlSelf->__PVT__auto_in_awaddr
                                          : vlSelf->__PVT__awaddr_reg_r)
                                      : ((IData)(vlSelf->__PVT__accept_read)
                                          ? vlSelf->__PVT__auto_in_araddr
                                          : vlSelf->__PVT__araddr_reg_r));
}

VL_ATTR_COLD void VysyxSoCFull_AXI4ToAPB___stl_sequent__TOP__ysyxSoCFull__asic__axi42apb__3(VysyxSoCFull_AXI4ToAPB* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4ToAPB___stl_sequent__TOP__ysyxSoCFull__asic__axi42apb__3\n"); );
    // Body
    vlSelf->__PVT__resp = VL_CONCAT_III(2,1,1, (IData)(vlSelf->__PVT__auto_out_pslverr), 0U);
    vlSelf->__PVT__resp_hold = ((IData)(vlSelf->__PVT__nodeOut_penable)
                                 ? (IData)(vlSelf->__PVT__resp)
                                 : (IData)(vlSelf->__PVT__resp_hold_r));
    vlSelf->__PVT__auto_in_bresp = vlSelf->__PVT__resp_hold;
    vlSelf->__PVT__auto_in_rresp = vlSelf->__PVT__resp_hold;
}

VL_ATTR_COLD void VysyxSoCFull_AXI4ToAPB___stl_sequent__TOP__ysyxSoCFull__asic__axi42apb__4(VysyxSoCFull_AXI4ToAPB* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4ToAPB___stl_sequent__TOP__ysyxSoCFull__asic__axi42apb__4\n"); );
    // Body
    vlSelf->__PVT__auto_in_rdata = ((IData)(vlSelf->__PVT__nodeOut_penable)
                                     ? vlSelf->__PVT__auto_out_prdata
                                     : vlSelf->__PVT__nodeIn_rdata_r);
}

VL_ATTR_COLD void VysyxSoCFull_AXI4ToAPB___stl_sequent__TOP__ysyxSoCFull__asic__axi42apb__5(VysyxSoCFull_AXI4ToAPB* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4ToAPB___stl_sequent__TOP__ysyxSoCFull__asic__axi42apb__5\n"); );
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

VL_ATTR_COLD void VysyxSoCFull_AXI4ToAPB___ctor_var_reset(VysyxSoCFull_AXI4ToAPB* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4ToAPB___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clock = 0;
    vlSelf->__PVT__reset = 0;
    vlSelf->__PVT__auto_in_awready = 0;
    vlSelf->__PVT__auto_in_awvalid = 0;
    vlSelf->__PVT__auto_in_awid = 0;
    vlSelf->__PVT__auto_in_awaddr = 0;
    vlSelf->__PVT__auto_in_awlen = 0;
    vlSelf->__PVT__auto_in_awsize = 0;
    vlSelf->__PVT__auto_in_wready = 0;
    vlSelf->__PVT__auto_in_wvalid = 0;
    vlSelf->__PVT__auto_in_wdata = 0;
    vlSelf->__PVT__auto_in_wstrb = 0;
    vlSelf->__PVT__auto_in_bready = 0;
    vlSelf->__PVT__auto_in_bvalid = 0;
    vlSelf->__PVT__auto_in_bid = 0;
    vlSelf->__PVT__auto_in_bresp = 0;
    vlSelf->__PVT__auto_in_arready = 0;
    vlSelf->__PVT__auto_in_arvalid = 0;
    vlSelf->__PVT__auto_in_arid = 0;
    vlSelf->__PVT__auto_in_araddr = 0;
    vlSelf->__PVT__auto_in_arlen = 0;
    vlSelf->__PVT__auto_in_arsize = 0;
    vlSelf->__PVT__auto_in_rready = 0;
    vlSelf->__PVT__auto_in_rvalid = 0;
    vlSelf->__PVT__auto_in_rid = 0;
    vlSelf->__PVT__auto_in_rdata = 0;
    vlSelf->__PVT__auto_in_rresp = 0;
    vlSelf->__PVT__auto_out_psel = 0;
    vlSelf->__PVT__auto_out_penable = 0;
    vlSelf->__PVT__auto_out_pwrite = 0;
    vlSelf->__PVT__auto_out_paddr = 0;
    vlSelf->__PVT__auto_out_pwdata = 0;
    vlSelf->__PVT__auto_out_pstrb = 0;
    vlSelf->__PVT__auto_out_pready = 0;
    vlSelf->__PVT__auto_out_pslverr = 0;
    vlSelf->__PVT__auto_out_prdata = 0;
    vlSelf->__PVT__nodeOut_penable = 0;
    vlSelf->__PVT__state = 0;
    vlSelf->__PVT___is_write_T = 0;
    vlSelf->__PVT__accept_read = 0;
    vlSelf->__PVT__accept_write = 0;
    vlSelf->__PVT__is_write_r = 0;
    vlSelf->__PVT__is_write = 0;
    vlSelf->__PVT__rid_reg = 0;
    vlSelf->__PVT__bid_reg = 0;
    vlSelf->__PVT__araddr_reg_r = 0;
    vlSelf->__PVT__awaddr_reg_r = 0;
    vlSelf->__PVT__wdata_reg_r = 0;
    vlSelf->__PVT__wstrb_reg_r = 0;
    vlSelf->__PVT__resp = 0;
    vlSelf->__PVT__resp_hold_r = 0;
    vlSelf->__PVT__resp_hold = 0;
    vlSelf->__PVT___nodeIn_bvalid_T_2 = 0;
    vlSelf->__PVT__nodeIn_rvalid = 0;
    vlSelf->__PVT__nodeIn_rdata_r = 0;
    vlSelf->__PVT__nodeIn_bvalid = 0;
    vlSelf->__PVT__unnamedblk1__DOT___GEN = 0;
    vlSelf->__Vdly__state = 0;
    vlSelf->__Vdly__is_write_r = 0;
    vlSelf->__Vdly__rid_reg = 0;
    vlSelf->__Vdly__araddr_reg_r = 0;
    vlSelf->__Vdly__bid_reg = 0;
    vlSelf->__Vdly__awaddr_reg_r = 0;
    vlSelf->__Vdly__wdata_reg_r = 0;
    vlSelf->__Vdly__wstrb_reg_r = 0;
    vlSelf->__Vdly__resp_hold_r = 0;
    vlSelf->__Vdly__nodeIn_rdata_r = 0;
}
