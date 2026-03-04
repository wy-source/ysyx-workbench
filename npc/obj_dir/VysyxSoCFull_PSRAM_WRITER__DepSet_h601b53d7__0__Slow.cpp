// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_PSRAM_WRITER.h"

VL_ATTR_COLD void VysyxSoCFull_PSRAM_WRITER___eval_initial__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW(VysyxSoCFull_PSRAM_WRITER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_PSRAM_WRITER___eval_initial__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW\n"); );
    // Body
    vlSelf->__PVT__CMD_38H = 0x38U;
}

VL_ATTR_COLD void VysyxSoCFull_PSRAM_WRITER___stl_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW__0(VysyxSoCFull_PSRAM_WRITER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_PSRAM_WRITER___stl_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW__0\n"); );
    // Body
    vlSelf->__PVT__douten = (1U & (~ (IData)(vlSelf->__PVT__ce_n)));
}

VL_ATTR_COLD void VysyxSoCFull_PSRAM_WRITER___stl_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW__1(VysyxSoCFull_PSRAM_WRITER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_PSRAM_WRITER___stl_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW__1\n"); );
    // Body
    vlSelf->__PVT__FINAL_COUNT = (0xffU & ((IData)(7U) 
                                           + VL_SEL_IIII(32, 
                                                         ((0x1fU 
                                                           >= 1U)
                                                           ? 
                                                          (VL_EXTEND_II(32,3, (IData)(vlSelf->__PVT__size)) 
                                                           << 1U)
                                                           : 0U), 0U, 8U)));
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
    if (vlSelf->__PVT__state) {
        if (vlSelf->__PVT__state) {
            vlSelf->__PVT__nstate = (1U & (~ (IData)(vlSelf->__PVT__done)));
        }
    } else {
        vlSelf->__PVT__nstate = vlSelf->__PVT__wr;
    }
}

VL_ATTR_COLD void VysyxSoCFull_PSRAM_WRITER___ctor_var_reset(VysyxSoCFull_PSRAM_WRITER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_PSRAM_WRITER___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = 0;
    vlSelf->__PVT__rst_n = 0;
    vlSelf->__PVT__addr = 0;
    vlSelf->__PVT__line = 0;
    vlSelf->__PVT__size = 0;
    vlSelf->__PVT__wr = 0;
    vlSelf->__PVT__done = 0;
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
    vlSelf->__PVT__CMD_38H = 0;
    vlSelf->__Vdly__state = 0;
    vlSelf->__Vdly__sck = 0;
    vlSelf->__Vdly__ce_n = 0;
    vlSelf->__Vdly__counter = 0;
    vlSelf->__Vdly__saddr = 0;
}
