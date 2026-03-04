// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_spi_shift.h"

VL_ATTR_COLD void VysyxSoCFull_spi_shift___stl_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift__0(VysyxSoCFull_spi_shift* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_spi_shift___stl_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift__0\n"); );
    // Body
    VL_ASSIGN_W(128,vlSelf->__PVT__p_out, vlSelf->__PVT__data);
    vlSelf->__PVT__last = (1U & (~ VL_REDOR_I((IData)(vlSelf->__PVT__cnt))));
    vlSelf->__PVT__tx_bit_pos = (0xffU & ((IData)(vlSelf->__PVT__lsb)
                                           ? (VL_CONCAT_III(8,1,7, 
                                                            (1U 
                                                             & (~ 
                                                                VL_REDOR_I((IData)(vlSelf->__PVT__len)))), (IData)(vlSelf->__PVT__len)) 
                                              - (IData)(vlSelf->__PVT__cnt))
                                           : ((IData)(vlSelf->__PVT__cnt) 
                                              - (IData)(1U))));
    vlSelf->__PVT__rx_bit_pos = (0xffU & ((IData)(vlSelf->__PVT__lsb)
                                           ? (VL_CONCAT_III(8,1,7, 
                                                            (1U 
                                                             & (~ 
                                                                VL_REDOR_I((IData)(vlSelf->__PVT__len)))), (IData)(vlSelf->__PVT__len)) 
                                              - ((IData)(vlSelf->__PVT__rx_negedge)
                                                  ? 
                                                 ((IData)(1U) 
                                                  + (IData)(vlSelf->__PVT__cnt))
                                                  : (IData)(vlSelf->__PVT__cnt)))
                                           : ((IData)(vlSelf->__PVT__rx_negedge)
                                               ? (IData)(vlSelf->__PVT__cnt)
                                               : ((IData)(vlSelf->__PVT__cnt) 
                                                  - (IData)(1U)))));
    vlSelf->__PVT__tx_clk = (((IData)(vlSelf->__PVT__tx_negedge)
                               ? (IData)(vlSelf->__PVT__neg_edge)
                               : (IData)(vlSelf->__PVT__pos_edge)) 
                             & (~ (IData)(vlSelf->__PVT__last)));
    vlSelf->__PVT__rx_clk = (((IData)(vlSelf->__PVT__rx_negedge)
                               ? (IData)(vlSelf->__PVT__neg_edge)
                               : (IData)(vlSelf->__PVT__pos_edge)) 
                             & ((~ (IData)(vlSelf->__PVT__last)) 
                                | (IData)(vlSelf->__PVT__s_clk)));
}

VL_ATTR_COLD void VysyxSoCFull_spi_shift___ctor_var_reset(VysyxSoCFull_spi_shift* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_spi_shift___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = 0;
    vlSelf->__PVT__rst = 0;
    vlSelf->__PVT__latch = 0;
    vlSelf->__PVT__byte_sel = 0;
    vlSelf->__PVT__len = 0;
    vlSelf->__PVT__lsb = 0;
    vlSelf->__PVT__go = 0;
    vlSelf->__PVT__pos_edge = 0;
    vlSelf->__PVT__neg_edge = 0;
    vlSelf->__PVT__rx_negedge = 0;
    vlSelf->__PVT__tx_negedge = 0;
    vlSelf->__PVT__tip = 0;
    vlSelf->__PVT__last = 0;
    vlSelf->__PVT__p_in = 0;
    VL_ZERO_RESET_W(128, vlSelf->__PVT__p_out);
    vlSelf->__PVT__s_clk = 0;
    vlSelf->__PVT__s_in = 0;
    vlSelf->__PVT__s_out = 0;
    vlSelf->__PVT__cnt = 0;
    VL_ZERO_RESET_W(128, vlSelf->__PVT__data);
    vlSelf->__PVT__tx_bit_pos = 0;
    vlSelf->__PVT__rx_bit_pos = 0;
    vlSelf->__PVT__rx_clk = 0;
    vlSelf->__PVT__tx_clk = 0;
    vlSelf->__Vdly__cnt = 0;
    vlSelf->__Vdly__tip = 0;
    vlSelf->__Vdly__s_out = 0;
    VL_ZERO_RESET_W(128, vlSelf->__Vdly__data);
}
