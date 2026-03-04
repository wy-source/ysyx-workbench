// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_raminfr.h"

VL_ATTR_COLD void VysyxSoCFull_raminfr___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo__0(VysyxSoCFull_raminfr* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                    VysyxSoCFull_raminfr___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo__0\n"); );
    // Body
    vlSelf->__PVT__dpo = vlSelf->__PVT__ram[vlSelf->__PVT__dpra];
}

VL_ATTR_COLD void VysyxSoCFull_raminfr___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo__0(VysyxSoCFull_raminfr* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                    VysyxSoCFull_raminfr___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo__0\n"); );
    // Body
    vlSelf->__PVT__dpo = vlSelf->__PVT__ram[vlSelf->__PVT__dpra];
}

VL_ATTR_COLD void VysyxSoCFull_raminfr___ctor_var_reset(VysyxSoCFull_raminfr* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                    VysyxSoCFull_raminfr___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = 0;
    vlSelf->__PVT__we = 0;
    vlSelf->__PVT__a = 0;
    vlSelf->__PVT__dpra = 0;
    vlSelf->__PVT__di = 0;
    vlSelf->__PVT__dpo = 0;
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->__PVT__ram[__Vi0] = 0;
    }
    vlSelf->__Vdlyvdim0__ram__v0 = 0;
    vlSelf->__Vdlyvval__ram__v0 = 0;
    vlSelf->__Vdlyvset__ram__v0 = 0;
}
