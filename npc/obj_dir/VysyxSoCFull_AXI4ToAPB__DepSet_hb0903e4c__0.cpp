// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_AXI4ToAPB.h"
#include "VysyxSoCFull__Syms.h"

VL_INLINE_OPT void VysyxSoCFull_AXI4ToAPB___nba_sequent__TOP__ysyxSoCFull__asic__axi42apb__0(VysyxSoCFull_AXI4ToAPB* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4ToAPB___nba_sequent__TOP__ysyxSoCFull__asic__axi42apb__0\n"); );
    // Body
    if (VL_UNLIKELY((((~ (IData)(vlSelf->__PVT__reset)) 
                      & (IData)(vlSelf->__PVT__auto_in_arvalid)) 
                     & VL_REDOR_I((IData)(vlSelf->__PVT__auto_in_arlen))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:2136: Assertion failed in %NysyxSoCFull.asic.axi42apb: Assertion failed at AXI4ToAPB.scala:61\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("../ysyxSoC/build/ysyxSoCFull.v", 2136, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:2138: Assertion failed in %NysyxSoCFull.asic.axi42apb\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("../ysyxSoC/build/ysyxSoCFull.v", 2138, "");
    }
    if (VL_UNLIKELY((((~ (IData)(vlSelf->__PVT__reset)) 
                      & (IData)(vlSelf->__PVT__auto_in_awvalid)) 
                     & VL_REDOR_I((IData)(vlSelf->__PVT__auto_in_awlen))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:2142: Assertion failed in %NysyxSoCFull.asic.axi42apb: Assertion failed at AXI4ToAPB.scala:62\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("../ysyxSoC/build/ysyxSoCFull.v", 2142, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:2144: Assertion failed in %NysyxSoCFull.asic.axi42apb\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("../ysyxSoC/build/ysyxSoCFull.v", 2144, "");
    }
    if (VL_UNLIKELY((((~ (IData)(vlSelf->__PVT__reset)) 
                      & (IData)(vlSelf->__PVT__auto_in_arvalid)) 
                     & (2U < (IData)(vlSelf->__PVT__auto_in_arsize))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:2148: Assertion failed in %NysyxSoCFull.asic.axi42apb: Assertion failed at AXI4ToAPB.scala:64\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("../ysyxSoC/build/ysyxSoCFull.v", 2148, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:2150: Assertion failed in %NysyxSoCFull.asic.axi42apb\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("../ysyxSoC/build/ysyxSoCFull.v", 2150, "");
    }
    if (VL_UNLIKELY((((~ (IData)(vlSelf->__PVT__reset)) 
                      & (IData)(vlSelf->__PVT__auto_in_awvalid)) 
                     & (2U < (IData)(vlSelf->__PVT__auto_in_awsize))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:2154: Assertion failed in %NysyxSoCFull.asic.axi42apb: Assertion failed at AXI4ToAPB.scala:65\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("../ysyxSoC/build/ysyxSoCFull.v", 2154, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:2156: Assertion failed in %NysyxSoCFull.asic.axi42apb\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("../ysyxSoC/build/ysyxSoCFull.v", 2156, "");
    }
    vlSelf->__Vdly__state = vlSelf->__PVT__state;
    vlSelf->__Vdly__bid_reg = vlSelf->__PVT__bid_reg;
    vlSelf->__Vdly__rid_reg = vlSelf->__PVT__rid_reg;
    vlSelf->__Vdly__nodeIn_rdata_r = vlSelf->__PVT__nodeIn_rdata_r;
    vlSelf->__Vdly__resp_hold_r = vlSelf->__PVT__resp_hold_r;
    vlSelf->__Vdly__wstrb_reg_r = vlSelf->__PVT__wstrb_reg_r;
    vlSelf->__Vdly__wdata_reg_r = vlSelf->__PVT__wdata_reg_r;
    vlSelf->__Vdly__awaddr_reg_r = vlSelf->__PVT__awaddr_reg_r;
    vlSelf->__Vdly__araddr_reg_r = vlSelf->__PVT__araddr_reg_r;
    vlSelf->__Vdly__is_write_r = vlSelf->__PVT__is_write_r;
    if (vlSelf->__PVT__reset) {
        vlSelf->__Vdly__state = 0U;
    } else {
        vlSelf->__PVT__unnamedblk1__DOT___GEN = VL_CONCAT_III(8,2,6, (IData)(vlSelf->__PVT__state), 
                                                              VL_CONCAT_III(6,1,5, 
                                                                            (1U 
                                                                             & (~ 
                                                                                (((IData)(vlSelf->__PVT__auto_in_rready) 
                                                                                & (IData)(vlSelf->__PVT__nodeIn_rvalid)) 
                                                                                | ((IData)(vlSelf->__PVT__auto_in_bready) 
                                                                                & (IData)(vlSelf->__PVT__nodeIn_bvalid))))), 
                                                                            VL_EXTEND_II(5,4, 
                                                                                VL_CONCAT_III(4,2,2, 
                                                                                ((IData)(vlSelf->__PVT__auto_out_pready)
                                                                                 ? 
                                                                                VL_CONCAT_III(2,1,1, 
                                                                                (1U 
                                                                                & (~ 
                                                                                (((IData)(vlSelf->__PVT__auto_in_rready) 
                                                                                & (IData)(vlSelf->__PVT__nodeIn_rvalid)) 
                                                                                | ((IData)(vlSelf->__PVT__auto_in_bready) 
                                                                                & (IData)(vlSelf->__PVT__nodeIn_bvalid))))), 0U)
                                                                                 : 1U), 
                                                                                VL_EXTEND_II(2,1, 
                                                                                ((IData)(vlSelf->__PVT__auto_in_arvalid) 
                                                                                | ((IData)(vlSelf->__PVT__auto_in_awvalid) 
                                                                                & (IData)(vlSelf->__PVT__auto_in_wvalid))))))));
        vlSelf->__Vdly__state = (3U & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__unnamedblk1__DOT___GEN), 
                                                  (7U 
                                                   & VL_SEL_IIII(32, 
                                                                 ((0x1fU 
                                                                   >= 1U)
                                                                   ? 
                                                                  (VL_EXTEND_II(32,2, (IData)(vlSelf->__PVT__state)) 
                                                                   << 1U)
                                                                   : 0U), 0U, 3U)), 2U));
    }
    if (vlSelf->__PVT___is_write_T) {
        vlSelf->__Vdly__is_write_r = vlSelf->__PVT__accept_write;
    }
    if (vlSelf->__PVT__accept_read) {
        vlSelf->__Vdly__rid_reg = vlSelf->__PVT__auto_in_arid;
        vlSelf->__Vdly__araddr_reg_r = vlSelf->__PVT__auto_in_araddr;
    }
    if (vlSelf->__PVT__accept_write) {
        vlSelf->__Vdly__bid_reg = vlSelf->__PVT__auto_in_awid;
        vlSelf->__Vdly__awaddr_reg_r = vlSelf->__PVT__auto_in_awaddr;
        vlSelf->__Vdly__wdata_reg_r = vlSelf->__PVT__auto_in_wdata;
        vlSelf->__Vdly__wstrb_reg_r = vlSelf->__PVT__auto_in_wstrb;
    }
    if (vlSelf->__PVT__nodeOut_penable) {
        vlSelf->__Vdly__resp_hold_r = vlSelf->__PVT__resp;
        vlSelf->__Vdly__nodeIn_rdata_r = vlSelf->__PVT__auto_out_prdata;
    }
    vlSelf->__PVT__bid_reg = vlSelf->__Vdly__bid_reg;
    vlSelf->__PVT__rid_reg = vlSelf->__Vdly__rid_reg;
    vlSelf->__PVT__nodeIn_rdata_r = vlSelf->__Vdly__nodeIn_rdata_r;
    vlSelf->__PVT__resp_hold_r = vlSelf->__Vdly__resp_hold_r;
    vlSelf->__PVT__wstrb_reg_r = vlSelf->__Vdly__wstrb_reg_r;
    vlSelf->__PVT__wdata_reg_r = vlSelf->__Vdly__wdata_reg_r;
    vlSelf->__PVT__araddr_reg_r = vlSelf->__Vdly__araddr_reg_r;
    vlSelf->__PVT__awaddr_reg_r = vlSelf->__Vdly__awaddr_reg_r;
    vlSelf->__PVT__is_write_r = vlSelf->__Vdly__is_write_r;
    vlSelf->__PVT__state = vlSelf->__Vdly__state;
    vlSelf->__PVT__auto_in_bid = vlSelf->__PVT__bid_reg;
    vlSelf->__PVT__auto_in_rid = vlSelf->__PVT__rid_reg;
    vlSelf->__PVT___nodeIn_bvalid_T_2 = (2U == (IData)(vlSelf->__PVT__state));
    vlSelf->__PVT__nodeOut_penable = (1U == (IData)(vlSelf->__PVT__state));
    vlSelf->__PVT___is_write_T = (0U == (IData)(vlSelf->__PVT__state));
    vlSelf->__PVT__auto_out_penable = vlSelf->__PVT__nodeOut_penable;
}
