// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_raminfr.h"

VL_INLINE_OPT void VysyxSoCFull_raminfr___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo__0(VysyxSoCFull_raminfr* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                    VysyxSoCFull_raminfr___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo__0\n"); );
    // Body
    vlSelf->__Vdlyvset__ram__v0 = 0U;
    if (vlSelf->__PVT__we) {
        vlSelf->__Vdlyvval__ram__v0 = vlSelf->__PVT__di;
        vlSelf->__Vdlyvset__ram__v0 = 1U;
        vlSelf->__Vdlyvdim0__ram__v0 = vlSelf->__PVT__a;
    }
    if (vlSelf->__Vdlyvset__ram__v0) {
        vlSelf->__PVT__ram[vlSelf->__Vdlyvdim0__ram__v0] 
            = vlSelf->__Vdlyvval__ram__v0;
    }
}

VL_INLINE_OPT void VysyxSoCFull_raminfr___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo__0(VysyxSoCFull_raminfr* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                    VysyxSoCFull_raminfr___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo__0\n"); );
    // Body
    vlSelf->__PVT__dpo = vlSelf->__PVT__ram[vlSelf->__PVT__dpra];
}

VL_INLINE_OPT void VysyxSoCFull_raminfr___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo__0(VysyxSoCFull_raminfr* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                    VysyxSoCFull_raminfr___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo__0\n"); );
    // Body
    vlSelf->__Vdlyvset__ram__v0 = 0U;
    if (vlSelf->__PVT__we) {
        vlSelf->__Vdlyvval__ram__v0 = vlSelf->__PVT__di;
        vlSelf->__Vdlyvset__ram__v0 = 1U;
        vlSelf->__Vdlyvdim0__ram__v0 = vlSelf->__PVT__a;
    }
    if (vlSelf->__Vdlyvset__ram__v0) {
        vlSelf->__PVT__ram[vlSelf->__Vdlyvdim0__ram__v0] 
            = vlSelf->__Vdlyvval__ram__v0;
    }
}

VL_INLINE_OPT void VysyxSoCFull_raminfr___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo__0(VysyxSoCFull_raminfr* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                    VysyxSoCFull_raminfr___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo__0\n"); );
    // Body
    vlSelf->__PVT__dpo = vlSelf->__PVT__ram[vlSelf->__PVT__dpra];
}
