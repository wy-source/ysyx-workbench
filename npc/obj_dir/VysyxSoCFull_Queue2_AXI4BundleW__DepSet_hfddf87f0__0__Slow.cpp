// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_Queue2_AXI4BundleW.h"
#include "VysyxSoCFull__Syms.h"

VL_ATTR_COLD void VysyxSoCFull_Queue2_AXI4BundleW___eval_initial__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q(VysyxSoCFull_Queue2_AXI4BundleW* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue2_AXI4BundleW___eval_initial__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__ram_ext.__PVT__R0_en = 1U;
}

VL_ATTR_COLD void VysyxSoCFull_Queue2_AXI4BundleW___stl_sequent__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__0(VysyxSoCFull_Queue2_AXI4BundleW* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue2_AXI4BundleW___stl_sequent__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__0\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__ram_ext.__PVT__W0_addr 
        = vlSelf->__PVT__wrap;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__ram_ext.__PVT__R0_addr 
        = vlSelf->__PVT__wrap_1;
    vlSelf->__PVT__ptr_match = ((IData)(vlSelf->__PVT__wrap) 
                                == (IData)(vlSelf->__PVT__wrap_1));
    vlSelf->__PVT__full = ((IData)(vlSelf->__PVT__ptr_match) 
                           & (IData)(vlSelf->__PVT__maybe_full));
    vlSelf->__PVT__empty = ((IData)(vlSelf->__PVT__ptr_match) 
                            & (~ (IData)(vlSelf->__PVT__maybe_full)));
    vlSelf->__PVT__io_enq_ready = (1U & (~ (IData)(vlSelf->__PVT__full)));
    vlSelf->__PVT__io_deq_valid = (1U & (~ (IData)(vlSelf->__PVT__empty)));
}

VL_ATTR_COLD void VysyxSoCFull_Queue2_AXI4BundleW___stl_sequent__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__1(VysyxSoCFull_Queue2_AXI4BundleW* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue2_AXI4BundleW___stl_sequent__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__1\n"); );
    // Body
    vlSelf->__PVT___ram_ext_R0_data = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__ram_ext.__PVT__R0_data;
    vlSelf->__PVT__io_deq_bits_strb = (0xfU & VL_SEL_IQII(36, vlSelf->__PVT___ram_ext_R0_data, 0U, 4U));
    vlSelf->__PVT__io_deq_bits_data = VL_SEL_IQII(36, vlSelf->__PVT___ram_ext_R0_data, 4U, 0x20U);
}

VL_ATTR_COLD void VysyxSoCFull_Queue2_AXI4BundleW___stl_sequent__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__2(VysyxSoCFull_Queue2_AXI4BundleW* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue2_AXI4BundleW___stl_sequent__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__2\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__ram_ext.__PVT__W0_clk 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__ram_ext.__PVT__R0_clk 
        = vlSelf->__PVT__clock;
}

VL_ATTR_COLD void VysyxSoCFull_Queue2_AXI4BundleW___stl_sequent__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__3(VysyxSoCFull_Queue2_AXI4BundleW* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue2_AXI4BundleW___stl_sequent__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__3\n"); );
    // Body
    vlSelf->__Vcellinp__ram_ext__W0_data = VL_CONCAT_QII(36,32,4, vlSelf->__PVT__io_enq_bits_data, (IData)(vlSelf->__PVT__io_enq_bits_strb));
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__ram_ext.__PVT__W0_data 
        = vlSelf->__Vcellinp__ram_ext__W0_data;
}

VL_ATTR_COLD void VysyxSoCFull_Queue2_AXI4BundleW___stl_sequent__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__4(VysyxSoCFull_Queue2_AXI4BundleW* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue2_AXI4BundleW___stl_sequent__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__4\n"); );
    // Body
    vlSelf->__PVT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                             & (IData)(vlSelf->__PVT__io_enq_valid));
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__ram_ext.__PVT__W0_en 
        = vlSelf->__PVT__do_enq;
}
