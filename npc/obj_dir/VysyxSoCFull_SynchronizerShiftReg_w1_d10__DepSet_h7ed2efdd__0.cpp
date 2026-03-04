// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_SynchronizerShiftReg_w1_d10.h"
#include "VysyxSoCFull__Syms.h"

VL_INLINE_OPT void VysyxSoCFull_SynchronizerShiftReg_w1_d10___ico_sequent__TOP__ysyxSoCFull__asic__cpu_reset_chain__0(VysyxSoCFull_SynchronizerShiftReg_w1_d10* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_SynchronizerShiftReg_w1_d10___ico_sequent__TOP__ysyxSoCFull__asic__cpu_reset_chain__0\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__io_d 
        = vlSelf->__PVT__io_d;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__clock 
        = vlSelf->__PVT__clock;
}

VL_INLINE_OPT void VysyxSoCFull_SynchronizerShiftReg_w1_d10___nba_sequent__TOP__ysyxSoCFull__asic__cpu_reset_chain__0(VysyxSoCFull_SynchronizerShiftReg_w1_d10* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_SynchronizerShiftReg_w1_d10___nba_sequent__TOP__ysyxSoCFull__asic__cpu_reset_chain__0\n"); );
    // Body
    vlSelf->__PVT__io_q = vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__io_q;
}
