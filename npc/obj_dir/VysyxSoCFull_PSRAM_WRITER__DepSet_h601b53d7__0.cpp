// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_PSRAM_WRITER.h"

VL_INLINE_OPT void VysyxSoCFull_PSRAM_WRITER___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW__0(VysyxSoCFull_PSRAM_WRITER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_PSRAM_WRITER___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW__0\n"); );
    // Body
    vlSelf->__Vdly__counter = vlSelf->__PVT__counter;
    vlSelf->__Vdly__sck = vlSelf->__PVT__sck;
    vlSelf->__Vdly__saddr = vlSelf->__PVT__saddr;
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
        if (((~ (IData)(vlSelf->__PVT__state)) & (IData)(vlSelf->__PVT__wr))) {
            vlSelf->__Vdly__saddr = vlSelf->__PVT__addr;
        }
    } else {
        vlSelf->__Vdly__saddr = 0U;
    }
    vlSelf->__PVT__counter = vlSelf->__Vdly__counter;
    vlSelf->__PVT__sck = vlSelf->__Vdly__sck;
    vlSelf->__Vdly__ce_n = vlSelf->__PVT__ce_n;
    vlSelf->__PVT__saddr = vlSelf->__Vdly__saddr;
    vlSelf->__Vdly__ce_n = (1U & ((~ (IData)(vlSelf->__PVT__rst_n)) 
                                  | (~ (IData)(vlSelf->__PVT__state))));
    vlSelf->__Vdly__state = vlSelf->__PVT__state;
    vlSelf->__PVT__ce_n = vlSelf->__Vdly__ce_n;
    vlSelf->__Vdly__state = ((IData)(vlSelf->__PVT__rst_n) 
                             & (IData)(vlSelf->__PVT__nstate));
    vlSelf->__PVT__douten = (1U & (~ (IData)(vlSelf->__PVT__ce_n)));
    vlSelf->__PVT__state = vlSelf->__Vdly__state;
}

VL_INLINE_OPT void VysyxSoCFull_PSRAM_WRITER___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW__0(VysyxSoCFull_PSRAM_WRITER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_PSRAM_WRITER___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW__0\n"); );
    // Body
    vlSelf->__PVT__FINAL_COUNT = (0xffU & ((IData)(7U) 
                                           + VL_SEL_IIII(32, 
                                                         ((0x1fU 
                                                           >= 1U)
                                                           ? 
                                                          (VL_EXTEND_II(32,3, (IData)(vlSelf->__PVT__size)) 
                                                           << 1U)
                                                           : 0U), 0U, 8U)));
}

VL_INLINE_OPT void VysyxSoCFull_PSRAM_WRITER___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW__1(VysyxSoCFull_PSRAM_WRITER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_PSRAM_WRITER___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW__1\n"); );
    // Body
    vlSelf->__PVT__dout = (0xfU & ((0U == (IData)(vlSelf->__PVT__counter))
                                    ? VL_SEL_IIII(8, (IData)(vlSelf->__PVT__CMD_38H), 4U, 4U)
                                    : ((1U == (IData)(vlSelf->__PVT__counter))
                                        ? VL_SEL_IIII(8, (IData)(vlSelf->__PVT__CMD_38H), 0U, 4U)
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
                                                       : 
                                                      ((8U 
                                                        == (IData)(vlSelf->__PVT__counter))
                                                        ? 
                                                       VL_SEL_IIII(32, vlSelf->__PVT__line, 4U, 4U)
                                                        : 
                                                       ((9U 
                                                         == (IData)(vlSelf->__PVT__counter))
                                                         ? 
                                                        VL_SEL_IIII(32, vlSelf->__PVT__line, 0U, 4U)
                                                         : 
                                                        ((0xaU 
                                                          == (IData)(vlSelf->__PVT__counter))
                                                          ? 
                                                         VL_SEL_IIII(32, vlSelf->__PVT__line, 0xcU, 4U)
                                                          : 
                                                         ((0xbU 
                                                           == (IData)(vlSelf->__PVT__counter))
                                                           ? 
                                                          VL_SEL_IIII(32, vlSelf->__PVT__line, 8U, 4U)
                                                           : 
                                                          ((0xcU 
                                                            == (IData)(vlSelf->__PVT__counter))
                                                            ? 
                                                           VL_SEL_IIII(32, vlSelf->__PVT__line, 0x14U, 4U)
                                                            : 
                                                           ((0xdU 
                                                             == (IData)(vlSelf->__PVT__counter))
                                                             ? 
                                                            VL_SEL_IIII(32, vlSelf->__PVT__line, 0x10U, 4U)
                                                             : 
                                                            ((0xeU 
                                                              == (IData)(vlSelf->__PVT__counter))
                                                              ? 
                                                             VL_SEL_IIII(32, vlSelf->__PVT__line, 0x1cU, 4U)
                                                              : 
                                                             VL_SEL_IIII(32, vlSelf->__PVT__line, 0x18U, 4U)))))))))))))))));
    vlSelf->__PVT__done = (VL_EXTEND_II(32,8, (IData)(vlSelf->__PVT__counter)) 
                           == ((IData)(1U) + VL_EXTEND_II(32,8, (IData)(vlSelf->__PVT__FINAL_COUNT))));
}

VL_INLINE_OPT void VysyxSoCFull_PSRAM_WRITER___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW__2(VysyxSoCFull_PSRAM_WRITER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_PSRAM_WRITER___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW__2\n"); );
    // Body
    if (vlSelf->__PVT__state) {
        if (vlSelf->__PVT__state) {
            vlSelf->__PVT__nstate = (1U & (~ (IData)(vlSelf->__PVT__done)));
        }
    } else {
        vlSelf->__PVT__nstate = vlSelf->__PVT__wr;
    }
}
