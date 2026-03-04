// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_PSRAM_READER.h"

VL_INLINE_OPT void VysyxSoCFull_PSRAM_READER___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR__0(VysyxSoCFull_PSRAM_READER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_PSRAM_READER___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR__0\n"); );
    // Body
    vlSelf->__Vdly__sck = vlSelf->__PVT__sck;
    vlSelf->__Vdly__counter = vlSelf->__PVT__counter;
    vlSelf->__Vdly__saddr = vlSelf->__PVT__saddr;
    if (vlSelf->__PVT__rst_n) {
        if (vlSelf->__PVT__ce_n) {
            if ((1U & (~ (IData)(vlSelf->__PVT__state)))) {
                vlSelf->__Vdly__sck = 0U;
            }
        } else {
            vlSelf->__Vdly__sck = (1U & (~ (IData)(vlSelf->__PVT__sck)));
        }
    } else {
        vlSelf->__Vdly__sck = 0U;
    }
    if (vlSelf->__PVT__rst_n) {
        if (((IData)(vlSelf->__PVT__sck) & (~ (IData)(vlSelf->__PVT__done)))) {
            vlSelf->__Vdly__counter = (0xffU & ((IData)(1U) 
                                                + (IData)(vlSelf->__PVT__counter)));
        } else if ((1U & (~ (IData)(vlSelf->__PVT__state)))) {
            vlSelf->__Vdly__counter = 0U;
        }
    } else {
        vlSelf->__Vdly__counter = 0U;
    }
    if (vlSelf->__PVT__rst_n) {
        if (((~ (IData)(vlSelf->__PVT__state)) & (IData)(vlSelf->__PVT__rd))) {
            vlSelf->__Vdly__saddr = vlSelf->__PVT__addr;
        }
    } else {
        vlSelf->__Vdly__saddr = 0U;
    }
    vlSelf->__Vdly__ce_n = vlSelf->__PVT__ce_n;
    vlSelf->__PVT__saddr = vlSelf->__Vdly__saddr;
    vlSelf->__Vdly__ce_n = (1U & ((~ (IData)(vlSelf->__PVT__rst_n)) 
                                  | (~ (IData)(vlSelf->__PVT__state))));
    vlSelf->__PVT__ce_n = vlSelf->__Vdly__ce_n;
    vlSelf->__Vdly__state = vlSelf->__PVT__state;
    vlSelf->__Vdly__state = ((IData)(vlSelf->__PVT__rst_n) 
                             & (IData)(vlSelf->__PVT__nstate));
    vlSelf->__PVT__state = vlSelf->__Vdly__state;
}

VL_INLINE_OPT void VysyxSoCFull_PSRAM_READER___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR__1(VysyxSoCFull_PSRAM_READER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_PSRAM_READER___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR__1\n"); );
    // Body
    vlSelf->__Vdlyvset__data__v0 = 0U;
    if (((0xeU <= (IData)(vlSelf->__PVT__counter)) 
         & ((IData)(vlSelf->__PVT__counter) <= (IData)(vlSelf->__PVT__FINAL_COUNT)))) {
        if (vlSelf->__PVT__sck) {
            vlSelf->__Vdlyvval__data__v0 = VL_CONCAT_III(8,4,4, 
                                                         (0xfU 
                                                          & VL_SEL_IIII(8, 
                                                                        vlSelf->__PVT__data
                                                                        [vlSelf->__PVT__byte_index], 0U, 4U)), (IData)(vlSelf->__PVT__din));
            vlSelf->__Vdlyvset__data__v0 = 1U;
            vlSelf->__Vdlyvdim0__data__v0 = vlSelf->__PVT__byte_index;
        }
    }
    if (vlSelf->__Vdlyvset__data__v0) {
        vlSelf->__PVT__data[vlSelf->__Vdlyvdim0__data__v0] 
            = vlSelf->__Vdlyvval__data__v0;
    }
    VL_ASSIGNSEL_II(32,24,0U, vlSelf->__PVT__line, 
                    VL_CONCAT_III(24,8,16, vlSelf->__PVT__data
                                  [2U], VL_CONCAT_III(16,8,8, 
                                                      vlSelf->__PVT__data
                                                      [1U], 
                                                      vlSelf->__PVT__data
                                                      [0U])));
    VL_ASSIGNSEL_II(32,8,0x18U, vlSelf->__PVT__line, 
                    vlSelf->__PVT__data[3U]);
}

VL_INLINE_OPT void VysyxSoCFull_PSRAM_READER___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR__2(VysyxSoCFull_PSRAM_READER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_PSRAM_READER___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR__2\n"); );
    // Body
    vlSelf->__PVT__sck = vlSelf->__Vdly__sck;
    vlSelf->__PVT__counter = vlSelf->__Vdly__counter;
    vlSelf->__PVT__data_offset = (0xffU & ((IData)(vlSelf->__PVT__counter) 
                                           - (IData)(0xeU)));
    vlSelf->__PVT__done = (VL_EXTEND_II(32,8, (IData)(vlSelf->__PVT__counter)) 
                           == ((IData)(1U) + VL_EXTEND_II(32,8, (IData)(vlSelf->__PVT__FINAL_COUNT))));
    vlSelf->__PVT__douten = (8U > (IData)(vlSelf->__PVT__counter));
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
    vlSelf->__PVT__byte_index = (3U & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__data_offset), 1U, 2U));
}

VL_INLINE_OPT void VysyxSoCFull_PSRAM_READER___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR__0(VysyxSoCFull_PSRAM_READER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_PSRAM_READER___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR__0\n"); );
    // Body
    if (vlSelf->__PVT__state) {
        if (vlSelf->__PVT__state) {
            vlSelf->__PVT__nstate = (1U & (~ (IData)(vlSelf->__PVT__done)));
        }
    } else {
        vlSelf->__PVT__nstate = vlSelf->__PVT__rd;
    }
}
