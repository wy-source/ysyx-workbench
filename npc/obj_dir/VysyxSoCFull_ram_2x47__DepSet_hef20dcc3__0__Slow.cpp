// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_ram_2x47.h"

VL_ATTR_COLD void VysyxSoCFull_ram_2x47___eval_initial__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__ram_ext(VysyxSoCFull_ram_2x47* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ram_2x47___eval_initial__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__ram_ext\n"); );
}

VL_ATTR_COLD void VysyxSoCFull_ram_2x47___stl_sequent__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__ram_ext__0(VysyxSoCFull_ram_2x47* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ram_2x47___stl_sequent__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__ram_ext__0\n"); );
    // Body
    vlSelf->__PVT__R0_data = ((IData)(vlSelf->__PVT__R0_en)
                               ? vlSelf->__PVT__Memory
                              [vlSelf->__PVT__R0_addr]
                               : 0ULL);
}

VL_ATTR_COLD void VysyxSoCFull_ram_2x47___eval_initial__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__ram_ext(VysyxSoCFull_ram_2x47* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ram_2x47___eval_initial__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__ram_ext\n"); );
}

VL_ATTR_COLD void VysyxSoCFull_ram_2x47___stl_sequent__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__ram_ext__0(VysyxSoCFull_ram_2x47* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ram_2x47___stl_sequent__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__ram_ext__0\n"); );
    // Body
    vlSelf->__PVT__R0_data = ((IData)(vlSelf->__PVT__R0_en)
                               ? vlSelf->__PVT__Memory
                              [vlSelf->__PVT__R0_addr]
                               : 0ULL);
}

VL_ATTR_COLD void VysyxSoCFull_ram_2x47___ctor_var_reset(VysyxSoCFull_ram_2x47* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ram_2x47___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__R0_addr = 0;
    vlSelf->__PVT__R0_en = 0;
    vlSelf->__PVT__R0_clk = 0;
    vlSelf->__PVT__R0_data = 0;
    vlSelf->__PVT__W0_addr = 0;
    vlSelf->__PVT__W0_en = 0;
    vlSelf->__PVT__W0_clk = 0;
    vlSelf->__PVT__W0_data = 0;
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->__PVT__Memory[__Vi0] = 0;
    }
    vlSelf->__Vdlyvdim0__Memory__v0 = 0;
    vlSelf->__Vdlyvval__Memory__v0 = 0;
    vlSelf->__Vdlyvset__Memory__v0 = 0;
}
