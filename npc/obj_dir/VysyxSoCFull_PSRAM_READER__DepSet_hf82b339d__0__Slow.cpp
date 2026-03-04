// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_PSRAM_READER.h"

VL_ATTR_COLD void VysyxSoCFull_PSRAM_READER___eval_initial__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR(VysyxSoCFull_PSRAM_READER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_PSRAM_READER___eval_initial__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR\n"); );
    // Body
    vlSelf->__PVT__CMD_EBH = 0xebU;
}

VL_ATTR_COLD void VysyxSoCFull_PSRAM_READER___stl_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR__0(VysyxSoCFull_PSRAM_READER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_PSRAM_READER___stl_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR__0\n"); );
    // Body
    vlSelf->__PVT__data_offset = (0xffU & ((IData)(vlSelf->__PVT__counter) 
                                           - (IData)(0xeU)));
    VL_ASSIGNSEL_II(32,24,0U, vlSelf->__PVT__line, 
                    VL_CONCAT_III(24,8,16, vlSelf->__PVT__data
                                  [2U], VL_CONCAT_III(16,8,8, 
                                                      vlSelf->__PVT__data
                                                      [1U], 
                                                      vlSelf->__PVT__data
                                                      [0U])));
    VL_ASSIGNSEL_II(32,8,0x18U, vlSelf->__PVT__line, 
                    vlSelf->__PVT__data[3U]);
    vlSelf->__PVT__FINAL_COUNT = (0xffU & ((IData)(0xdU) 
                                           + VL_SEL_IIII(32, 
                                                         ((0x1fU 
                                                           >= 1U)
                                                           ? 
                                                          (VL_EXTEND_II(32,3, (IData)(vlSelf->__PVT__size)) 
                                                           << 1U)
                                                           : 0U), 0U, 8U)));
    vlSelf->__PVT__dout = (0xfU & ((0U == (IData)(vlSelf->__PVT__counter))
                                    ? VL_SEL_IIII(8, (IData)(vlSelf->__PVT__CMD_EBH), 4U, 4U)
                                    : ((1U == (IData)(vlSelf->__PVT__counter))
                                        ? VL_SEL_IIII(8, (IData)(vlSelf->__PVT__CMD_EBH), 0U, 4U)
                                        : ((2U == (IData)(vlSelf->__PVT__counter))
                                            ? VL_SEL_IIII(24, vlSelf->__PVT__saddr, 0x14U, 4U)
                                            : ((3U 
                                                == (IData)(vlSelf->__PVT__counter))
                                                ? VL_SEL_IIII(24, vlSelf->__PVT__saddr, 0x10U, 4U)
                                                : (
                                                   (4U 
                                                    == (IData)(vlSelf->__PVT__counter))
                                                    ? 
                                                   VL_SEL_IIII(24, vlSelf->__PVT__saddr, 0xcU, 4U)
                                                    : 
                                                   ((5U 
                                                     == (IData)(vlSelf->__PVT__counter))
                                                     ? 
                                                    VL_SEL_IIII(24, vlSelf->__PVT__saddr, 8U, 4U)
                                                     : 
                                                    ((6U 
                                                      == (IData)(vlSelf->__PVT__counter))
                                                      ? 
                                                     VL_SEL_IIII(24, vlSelf->__PVT__saddr, 4U, 4U)
                                                      : 
                                                     ((7U 
                                                       == (IData)(vlSelf->__PVT__counter))
                                                       ? 
                                                      VL_SEL_IIII(24, vlSelf->__PVT__saddr, 0U, 4U)
                                                       : 0U)))))))));
    vlSelf->__PVT__douten = (8U > (IData)(vlSelf->__PVT__counter));
    vlSelf->__PVT__byte_index = (3U & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__data_offset), 1U, 2U));
    vlSelf->__PVT__done = (VL_EXTEND_II(32,8, (IData)(vlSelf->__PVT__counter)) 
                           == ((IData)(1U) + VL_EXTEND_II(32,8, (IData)(vlSelf->__PVT__FINAL_COUNT))));
}

VL_ATTR_COLD void VysyxSoCFull_PSRAM_READER___stl_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR__1(VysyxSoCFull_PSRAM_READER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_PSRAM_READER___stl_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR__1\n"); );
    // Body
    if (vlSelf->__PVT__state) {
        if (vlSelf->__PVT__state) {
            vlSelf->__PVT__nstate = (1U & (~ (IData)(vlSelf->__PVT__done)));
        }
    } else {
        vlSelf->__PVT__nstate = vlSelf->__PVT__rd;
    }
}

VL_ATTR_COLD void VysyxSoCFull_PSRAM_READER___ctor_var_reset(VysyxSoCFull_PSRAM_READER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_PSRAM_READER___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = 0;
    vlSelf->__PVT__rst_n = 0;
    vlSelf->__PVT__addr = 0;
    vlSelf->__PVT__rd = 0;
    vlSelf->__PVT__size = 0;
    vlSelf->__PVT__done = 0;
    vlSelf->__PVT__line = 0;
    vlSelf->__PVT__sck = 0;
    vlSelf->__PVT__ce_n = 0;
    vlSelf->__PVT__din = 0;
    vlSelf->__PVT__dout = 0;
    vlSelf->__PVT__douten = 0;
    vlSelf->__PVT__FINAL_COUNT = 0;
    vlSelf->__PVT__state = 0;
    vlSelf->__PVT__nstate = 0;
    vlSelf->__PVT__counter = 0;
    vlSelf->__PVT__saddr = 0;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->__PVT__data[__Vi0] = 0;
    }
    vlSelf->__PVT__CMD_EBH = 0;
    vlSelf->__PVT__data_offset = 0;
    vlSelf->__PVT__byte_index = 0;
    vlSelf->__Vdly__state = 0;
    vlSelf->__Vdly__sck = 0;
    vlSelf->__Vdly__ce_n = 0;
    vlSelf->__Vdly__counter = 0;
    vlSelf->__Vdly__saddr = 0;
    vlSelf->__Vdlyvdim0__data__v0 = 0;
    vlSelf->__Vdlyvval__data__v0 = 0;
    vlSelf->__Vdlyvset__data__v0 = 0;
}
