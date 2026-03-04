// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_flash.h"

VL_INLINE_OPT void VysyxSoCFull_flash___nba_sequent__TOP__ysyxSoCFull__flash__0(VysyxSoCFull_flash* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_flash___nba_sequent__TOP__ysyxSoCFull__flash__0\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__flash__flash_cmd_i.__PVT__clock 
        = vlSelf->__PVT__sck;
}

VL_INLINE_OPT void VysyxSoCFull_flash___nba_sequent__TOP__ysyxSoCFull__flash__1(VysyxSoCFull_flash* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_flash___nba_sequent__TOP__ysyxSoCFull__flash__1\n"); );
    // Body
    vlSelf->__Vdly__cmd = vlSelf->__PVT__cmd;
    vlSelf->__Vdly__addr = vlSelf->__PVT__addr;
    vlSelf->__Vdly__counter = vlSelf->__PVT__counter;
    vlSelf->__Vdly__state = vlSelf->__PVT__state;
    vlSelf->__Vdly__data = vlSelf->__PVT__data;
    if (vlSelf->__PVT__reset) {
        vlSelf->__Vdly__cmd = 0U;
    } else if ((0U == (IData)(vlSelf->__PVT__state))) {
        vlSelf->__Vdly__cmd = VL_CONCAT_III(8,7,1, 
                                            (0x7fU 
                                             & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__cmd), 0U, 7U)), (IData)(vlSelf->__PVT__mosi));
    }
    if (vlSelf->__PVT__reset) {
        vlSelf->__Vdly__addr = 0U;
    } else if (((1U == (IData)(vlSelf->__PVT__state)) 
                & (0x17U > (IData)(vlSelf->__PVT__counter)))) {
        vlSelf->__Vdly__addr = VL_CONCAT_III(24,23,1, 
                                             (0x7fffffU 
                                              & VL_SEL_IIII(24, vlSelf->__PVT__addr, 0U, 0x17U)), (IData)(vlSelf->__PVT__mosi));
    }
    vlSelf->__Vdly__counter = (0xffU & ((IData)(vlSelf->__PVT__reset)
                                         ? 0U : ((0U 
                                                  == (IData)(vlSelf->__PVT__state))
                                                  ? 
                                                 ((7U 
                                                   > (IData)(vlSelf->__PVT__counter))
                                                   ? 
                                                  ((IData)(1U) 
                                                   + (IData)(vlSelf->__PVT__counter))
                                                   : 0U)
                                                  : 
                                                 ((1U 
                                                   == (IData)(vlSelf->__PVT__state))
                                                   ? 
                                                  ((0x17U 
                                                    > (IData)(vlSelf->__PVT__counter))
                                                    ? 
                                                   ((IData)(1U) 
                                                    + (IData)(vlSelf->__PVT__counter))
                                                    : 0U)
                                                   : 
                                                  ((IData)(1U) 
                                                   + (IData)(vlSelf->__PVT__counter))))));
    if (vlSelf->__PVT__reset) {
        vlSelf->__Vdly__state = 0U;
    } else if ((0U == (IData)(vlSelf->__PVT__state))) {
        vlSelf->__Vdly__state = ((7U == (IData)(vlSelf->__PVT__counter))
                                  ? 1U : (IData)(vlSelf->__PVT__state));
    } else if ((1U == (IData)(vlSelf->__PVT__state))) {
        vlSelf->__Vdly__state = ((3U != (IData)(vlSelf->__PVT__cmd))
                                  ? 3U : ((0x17U == (IData)(vlSelf->__PVT__counter))
                                           ? 2U : (IData)(vlSelf->__PVT__state)));
    } else if (VL_LIKELY((2U == (IData)(vlSelf->__PVT__state)))) {
        vlSelf->__Vdly__state = vlSelf->__PVT__state;
    } else {
        vlSelf->__Vdly__state = vlSelf->__PVT__state;
        VL_FWRITEF(0x80000002U,"Assertion failed: Unsupported command `%xh`, only support `03h` read command\n",
                   8,vlSelf->__PVT__cmd);
        if (0x80000002U) { VL_FFLUSH_I(0x80000002U); }
        VL_WRITEF("[%0t] %%Error: flash.v:44: Assertion failed in %NysyxSoCFull.flash\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("../ysyxSoC/perip/flash/flash.v", 44, "");
    }
    if (vlSelf->__PVT__reset) {
        vlSelf->__Vdly__data = 0U;
    } else if ((2U == (IData)(vlSelf->__PVT__state))) {
        vlSelf->__Vdly__data = VL_CONCAT_III(32,31,1, 
                                             (0x7fffffffU 
                                              & VL_SEL_IIII(32, 
                                                            ((0U 
                                                              == (IData)(vlSelf->__PVT__counter))
                                                              ? vlSelf->__PVT__data_bswap
                                                              : vlSelf->__PVT__data), 0U, 0x1fU)), 0U);
    }
    vlSelf->__PVT__addr = vlSelf->__Vdly__addr;
    vlSelf->__PVT__cmd = vlSelf->__Vdly__cmd;
    vlSelf->__PVT__data = vlSelf->__Vdly__data;
    vlSelf->__PVT__counter = vlSelf->__Vdly__counter;
    vlSelf->__PVT__state = vlSelf->__Vdly__state;
    vlSelf->__PVT__ren = ((1U == (IData)(vlSelf->__PVT__state)) 
                          & (0x17U == (IData)(vlSelf->__PVT__counter)));
}

VL_INLINE_OPT void VysyxSoCFull_flash___nba_sequent__TOP__ysyxSoCFull__flash__2(VysyxSoCFull_flash* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_flash___nba_sequent__TOP__ysyxSoCFull__flash__2\n"); );
    // Body
    vlSelf->__PVT__rdata = vlSymsp->TOP__ysyxSoCFull__flash__flash_cmd_i.__PVT__data;
    vlSelf->__PVT__data_bswap = VL_CONCAT_III(32,8,24, 
                                              (0xffU 
                                               & VL_SEL_IIII(32, vlSelf->__PVT__rdata, 0U, 8U)), 
                                              VL_CONCAT_III(24,8,16, 
                                                            (0xffU 
                                                             & VL_SEL_IIII(32, vlSelf->__PVT__rdata, 8U, 8U)), 
                                                            VL_CONCAT_III(16,8,8, 
                                                                          (0xffU 
                                                                           & VL_SEL_IIII(32, vlSelf->__PVT__rdata, 0x10U, 8U)), 
                                                                          (0xffU 
                                                                           & VL_SEL_IIII(32, vlSelf->__PVT__rdata, 0x18U, 8U)))));
}

VL_INLINE_OPT void VysyxSoCFull_flash___nba_comb__TOP__ysyxSoCFull__flash__0(VysyxSoCFull_flash* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_flash___nba_comb__TOP__ysyxSoCFull__flash__0\n"); );
    // Body
    vlSelf->__PVT__raddr = VL_CONCAT_III(32,31,1, VL_EXTEND_II(31,23, 
                                                               (0x7fffffU 
                                                                & VL_SEL_IIII(24, vlSelf->__PVT__addr, 0U, 0x17U))), (IData)(vlSelf->__PVT__mosi));
    vlSymsp->TOP__ysyxSoCFull__flash__flash_cmd_i.__PVT__addr 
        = vlSelf->__PVT__raddr;
}

VL_INLINE_OPT void VysyxSoCFull_flash___nba_sequent__TOP__ysyxSoCFull__flash__3(VysyxSoCFull_flash* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_flash___nba_sequent__TOP__ysyxSoCFull__flash__3\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__flash__flash_cmd_i.__PVT__valid 
        = vlSelf->__PVT__ren;
    vlSymsp->TOP__ysyxSoCFull__flash__flash_cmd_i.__PVT__cmd 
        = vlSelf->__PVT__cmd;
}
