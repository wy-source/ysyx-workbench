// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_gpio_top_apb.h"

VL_INLINE_OPT void VysyxSoCFull_gpio_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__lgpio__mgpio__0(VysyxSoCFull_gpio_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_gpio_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__lgpio__mgpio__0\n"); );
    // Init
    CData/*31:0*/ __Vtemp_he4c57241__0;
    CData/*31:0*/ __Vtemp_hb1fc6fca__0;
    CData/*31:0*/ __Vtemp_h7bbfcfa5__0;
    CData/*31:0*/ __Vtemp_h36b24817__0;
    CData/*31:0*/ __Vtemp_h48d27e5e__0;
    CData/*31:0*/ __Vtemp_ha12981ac__0;
    CData/*31:0*/ __Vtemp_h87ff4b07__0;
    CData/*31:0*/ __Vtemp_ha23a487c__0;
    // Body
    vlSelf->__Vdly__pready_reg = vlSelf->__PVT__pready_reg;
    vlSelf->__Vdly__led_reg = vlSelf->__PVT__led_reg;
    vlSelf->__Vdly__prdata_reg = vlSelf->__PVT__prdata_reg;
    vlSelf->__Vdly__pslverr_reg = vlSelf->__PVT__pslverr_reg;
    vlSelf->__Vdly__seg_reg = vlSelf->__PVT__seg_reg;
    vlSelf->__Vdly__pready_reg = ((~ (IData)(vlSelf->__PVT__reset)) 
                                  & ((IData)(vlSelf->__PVT__in_psel) 
                                     & (IData)(vlSelf->__PVT__in_penable)));
    if (vlSelf->__PVT__reset) {
        vlSelf->__Vdly__prdata_reg = 0U;
        vlSelf->__Vdly__pslverr_reg = 0U;
    } else if (vlSelf->__PVT__apb_read) {
        vlSelf->__Vdly__pslverr_reg = 0U;
        if (vlSelf->__PVT__addr_0x0) {
            vlSelf->__Vdly__prdata_reg = 0U;
        } else if (vlSelf->__PVT__addr_0x4) {
            vlSelf->__Vdly__prdata_reg = VL_EXTEND_II(32,16, (IData)(vlSelf->__PVT__gpio_in));
        } else if (vlSelf->__PVT__addr_0xc) {
            vlSelf->__Vdly__prdata_reg = 0U;
        } else {
            vlSelf->__Vdly__prdata_reg = 0U;
            vlSelf->__Vdly__pslverr_reg = 1U;
        }
    } else {
        vlSelf->__Vdly__prdata_reg = 0U;
        vlSelf->__Vdly__pslverr_reg = 0U;
    }
    if (vlSelf->__PVT__reset) {
        vlSelf->__Vdly__led_reg = 0U;
        vlSelf->__Vdly__seg_reg = 0U;
    } else if (vlSelf->__PVT__apb_write) {
        if (vlSelf->__PVT__addr_0x0) {
            if ((1U & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__in_pstrb), 0U))) {
                VL_ASSIGNSEL_II(16,8,0U, vlSelf->__Vdly__led_reg, 
                                (0xffU & VL_SEL_IIII(32, vlSelf->__PVT__in_pwdata, 0U, 8U)));
            }
            if ((1U & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__in_pstrb), 1U))) {
                VL_ASSIGNSEL_II(16,8,8U, vlSelf->__Vdly__led_reg, 
                                (0xffU & VL_SEL_IIII(32, vlSelf->__PVT__in_pwdata, 8U, 8U)));
            }
        } else if (vlSelf->__PVT__addr_0x8) {
            if ((1U & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__in_pstrb), 0U))) {
                VL_ASSIGNSEL_II(32,8,0U, vlSelf->__Vdly__seg_reg, 
                                (0xffU & VL_SEL_IIII(32, vlSelf->__PVT__in_pwdata, 0U, 8U)));
            }
            if ((1U & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__in_pstrb), 1U))) {
                VL_ASSIGNSEL_II(32,8,8U, vlSelf->__Vdly__seg_reg, 
                                (0xffU & VL_SEL_IIII(32, vlSelf->__PVT__in_pwdata, 8U, 8U)));
            }
            if ((1U & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__in_pstrb), 2U))) {
                VL_ASSIGNSEL_II(32,8,0x10U, vlSelf->__Vdly__seg_reg, 
                                (0xffU & VL_SEL_IIII(32, vlSelf->__PVT__in_pwdata, 0x10U, 8U)));
            }
            if ((1U & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__in_pstrb), 3U))) {
                VL_ASSIGNSEL_II(32,8,0x18U, vlSelf->__Vdly__seg_reg, 
                                (0xffU & VL_SEL_IIII(32, vlSelf->__PVT__in_pwdata, 0x18U, 8U)));
            }
        }
    }
    vlSelf->__PVT__pready_reg = vlSelf->__Vdly__pready_reg;
    vlSelf->__PVT__prdata_reg = vlSelf->__Vdly__prdata_reg;
    vlSelf->__PVT__pslverr_reg = vlSelf->__Vdly__pslverr_reg;
    vlSelf->__PVT__led_reg = vlSelf->__Vdly__led_reg;
    vlSelf->__PVT__seg_reg = vlSelf->__Vdly__seg_reg;
    vlSelf->__PVT__in_pready = vlSelf->__PVT__pready_reg;
    vlSelf->__PVT__in_prdata = vlSelf->__PVT__prdata_reg;
    vlSelf->__PVT__in_pslverr = vlSelf->__PVT__pslverr_reg;
    vlSelf->__PVT__gpio_out = vlSelf->__PVT__led_reg;
    vlSelf->__Vfunc_seg7_decode__0__digit = (0xfU & 
                                             VL_SEL_IIII(32, vlSelf->__PVT__seg_reg, 0U, 4U));
    if (((((((((0U == (IData)(vlSelf->__Vfunc_seg7_decode__0__digit)) 
               | (1U == (IData)(vlSelf->__Vfunc_seg7_decode__0__digit))) 
              | (2U == (IData)(vlSelf->__Vfunc_seg7_decode__0__digit))) 
             | (3U == (IData)(vlSelf->__Vfunc_seg7_decode__0__digit))) 
            | (4U == (IData)(vlSelf->__Vfunc_seg7_decode__0__digit))) 
           | (5U == (IData)(vlSelf->__Vfunc_seg7_decode__0__digit))) 
          | (6U == (IData)(vlSelf->__Vfunc_seg7_decode__0__digit))) 
         | (7U == (IData)(vlSelf->__Vfunc_seg7_decode__0__digit)))) {
        vlSelf->__Vfunc_seg7_decode__0__Vfuncout = 
            ((0U == (IData)(vlSelf->__Vfunc_seg7_decode__0__digit))
              ? 0xfdU : ((1U == (IData)(vlSelf->__Vfunc_seg7_decode__0__digit))
                          ? 0x60U : ((2U == (IData)(vlSelf->__Vfunc_seg7_decode__0__digit))
                                      ? 0xdaU : ((3U 
                                                  == (IData)(vlSelf->__Vfunc_seg7_decode__0__digit))
                                                  ? 0xf2U
                                                  : 
                                                 ((4U 
                                                   == (IData)(vlSelf->__Vfunc_seg7_decode__0__digit))
                                                   ? 0x66U
                                                   : 
                                                  ((5U 
                                                    == (IData)(vlSelf->__Vfunc_seg7_decode__0__digit))
                                                    ? 0xb6U
                                                    : 
                                                   ((6U 
                                                     == (IData)(vlSelf->__Vfunc_seg7_decode__0__digit))
                                                     ? 0xbeU
                                                     : 0xe0U)))))));
    } else if (((((((((8U == (IData)(vlSelf->__Vfunc_seg7_decode__0__digit)) 
                      | (9U == (IData)(vlSelf->__Vfunc_seg7_decode__0__digit))) 
                     | (0xaU == (IData)(vlSelf->__Vfunc_seg7_decode__0__digit))) 
                    | (0xbU == (IData)(vlSelf->__Vfunc_seg7_decode__0__digit))) 
                   | (0xcU == (IData)(vlSelf->__Vfunc_seg7_decode__0__digit))) 
                  | (0xdU == (IData)(vlSelf->__Vfunc_seg7_decode__0__digit))) 
                 | (0xeU == (IData)(vlSelf->__Vfunc_seg7_decode__0__digit))) 
                | (0xfU == (IData)(vlSelf->__Vfunc_seg7_decode__0__digit)))) {
        vlSelf->__Vfunc_seg7_decode__0__Vfuncout = 
            ((8U == (IData)(vlSelf->__Vfunc_seg7_decode__0__digit))
              ? 0xfeU : ((9U == (IData)(vlSelf->__Vfunc_seg7_decode__0__digit))
                          ? 0xf6U : ((0xaU == (IData)(vlSelf->__Vfunc_seg7_decode__0__digit))
                                      ? 0xeeU : ((0xbU 
                                                  == (IData)(vlSelf->__Vfunc_seg7_decode__0__digit))
                                                  ? 0x3eU
                                                  : 
                                                 ((0xcU 
                                                   == (IData)(vlSelf->__Vfunc_seg7_decode__0__digit))
                                                   ? 0x9cU
                                                   : 
                                                  ((0xdU 
                                                    == (IData)(vlSelf->__Vfunc_seg7_decode__0__digit))
                                                    ? 0x7aU
                                                    : 
                                                   ((0xeU 
                                                     == (IData)(vlSelf->__Vfunc_seg7_decode__0__digit))
                                                     ? 0x9eU
                                                     : 0x8eU)))))));
    }
    __Vtemp_he4c57241__0 = (0xffU & (~ (IData)(vlSelf->__Vfunc_seg7_decode__0__Vfuncout)));
    vlSelf->__Vfunc_seg7_decode__0__Vfuncout = __Vtemp_he4c57241__0;
    vlSelf->__PVT__gpio_seg_0 = vlSelf->__Vfunc_seg7_decode__0__Vfuncout;
    vlSelf->__Vfunc_seg7_decode__1__digit = (0xfU & 
                                             VL_SEL_IIII(32, vlSelf->__PVT__seg_reg, 4U, 4U));
    if (((((((((0U == (IData)(vlSelf->__Vfunc_seg7_decode__1__digit)) 
               | (1U == (IData)(vlSelf->__Vfunc_seg7_decode__1__digit))) 
              | (2U == (IData)(vlSelf->__Vfunc_seg7_decode__1__digit))) 
             | (3U == (IData)(vlSelf->__Vfunc_seg7_decode__1__digit))) 
            | (4U == (IData)(vlSelf->__Vfunc_seg7_decode__1__digit))) 
           | (5U == (IData)(vlSelf->__Vfunc_seg7_decode__1__digit))) 
          | (6U == (IData)(vlSelf->__Vfunc_seg7_decode__1__digit))) 
         | (7U == (IData)(vlSelf->__Vfunc_seg7_decode__1__digit)))) {
        vlSelf->__Vfunc_seg7_decode__1__Vfuncout = 
            ((0U == (IData)(vlSelf->__Vfunc_seg7_decode__1__digit))
              ? 0xfdU : ((1U == (IData)(vlSelf->__Vfunc_seg7_decode__1__digit))
                          ? 0x60U : ((2U == (IData)(vlSelf->__Vfunc_seg7_decode__1__digit))
                                      ? 0xdaU : ((3U 
                                                  == (IData)(vlSelf->__Vfunc_seg7_decode__1__digit))
                                                  ? 0xf2U
                                                  : 
                                                 ((4U 
                                                   == (IData)(vlSelf->__Vfunc_seg7_decode__1__digit))
                                                   ? 0x66U
                                                   : 
                                                  ((5U 
                                                    == (IData)(vlSelf->__Vfunc_seg7_decode__1__digit))
                                                    ? 0xb6U
                                                    : 
                                                   ((6U 
                                                     == (IData)(vlSelf->__Vfunc_seg7_decode__1__digit))
                                                     ? 0xbeU
                                                     : 0xe0U)))))));
    } else if (((((((((8U == (IData)(vlSelf->__Vfunc_seg7_decode__1__digit)) 
                      | (9U == (IData)(vlSelf->__Vfunc_seg7_decode__1__digit))) 
                     | (0xaU == (IData)(vlSelf->__Vfunc_seg7_decode__1__digit))) 
                    | (0xbU == (IData)(vlSelf->__Vfunc_seg7_decode__1__digit))) 
                   | (0xcU == (IData)(vlSelf->__Vfunc_seg7_decode__1__digit))) 
                  | (0xdU == (IData)(vlSelf->__Vfunc_seg7_decode__1__digit))) 
                 | (0xeU == (IData)(vlSelf->__Vfunc_seg7_decode__1__digit))) 
                | (0xfU == (IData)(vlSelf->__Vfunc_seg7_decode__1__digit)))) {
        vlSelf->__Vfunc_seg7_decode__1__Vfuncout = 
            ((8U == (IData)(vlSelf->__Vfunc_seg7_decode__1__digit))
              ? 0xfeU : ((9U == (IData)(vlSelf->__Vfunc_seg7_decode__1__digit))
                          ? 0xf6U : ((0xaU == (IData)(vlSelf->__Vfunc_seg7_decode__1__digit))
                                      ? 0xeeU : ((0xbU 
                                                  == (IData)(vlSelf->__Vfunc_seg7_decode__1__digit))
                                                  ? 0x3eU
                                                  : 
                                                 ((0xcU 
                                                   == (IData)(vlSelf->__Vfunc_seg7_decode__1__digit))
                                                   ? 0x9cU
                                                   : 
                                                  ((0xdU 
                                                    == (IData)(vlSelf->__Vfunc_seg7_decode__1__digit))
                                                    ? 0x7aU
                                                    : 
                                                   ((0xeU 
                                                     == (IData)(vlSelf->__Vfunc_seg7_decode__1__digit))
                                                     ? 0x9eU
                                                     : 0x8eU)))))));
    }
    __Vtemp_hb1fc6fca__0 = (0xffU & (~ (IData)(vlSelf->__Vfunc_seg7_decode__1__Vfuncout)));
    vlSelf->__Vfunc_seg7_decode__1__Vfuncout = __Vtemp_hb1fc6fca__0;
    vlSelf->__PVT__gpio_seg_1 = vlSelf->__Vfunc_seg7_decode__1__Vfuncout;
    vlSelf->__Vfunc_seg7_decode__2__digit = (0xfU & 
                                             VL_SEL_IIII(32, vlSelf->__PVT__seg_reg, 8U, 4U));
    if (((((((((0U == (IData)(vlSelf->__Vfunc_seg7_decode__2__digit)) 
               | (1U == (IData)(vlSelf->__Vfunc_seg7_decode__2__digit))) 
              | (2U == (IData)(vlSelf->__Vfunc_seg7_decode__2__digit))) 
             | (3U == (IData)(vlSelf->__Vfunc_seg7_decode__2__digit))) 
            | (4U == (IData)(vlSelf->__Vfunc_seg7_decode__2__digit))) 
           | (5U == (IData)(vlSelf->__Vfunc_seg7_decode__2__digit))) 
          | (6U == (IData)(vlSelf->__Vfunc_seg7_decode__2__digit))) 
         | (7U == (IData)(vlSelf->__Vfunc_seg7_decode__2__digit)))) {
        vlSelf->__Vfunc_seg7_decode__2__Vfuncout = 
            ((0U == (IData)(vlSelf->__Vfunc_seg7_decode__2__digit))
              ? 0xfdU : ((1U == (IData)(vlSelf->__Vfunc_seg7_decode__2__digit))
                          ? 0x60U : ((2U == (IData)(vlSelf->__Vfunc_seg7_decode__2__digit))
                                      ? 0xdaU : ((3U 
                                                  == (IData)(vlSelf->__Vfunc_seg7_decode__2__digit))
                                                  ? 0xf2U
                                                  : 
                                                 ((4U 
                                                   == (IData)(vlSelf->__Vfunc_seg7_decode__2__digit))
                                                   ? 0x66U
                                                   : 
                                                  ((5U 
                                                    == (IData)(vlSelf->__Vfunc_seg7_decode__2__digit))
                                                    ? 0xb6U
                                                    : 
                                                   ((6U 
                                                     == (IData)(vlSelf->__Vfunc_seg7_decode__2__digit))
                                                     ? 0xbeU
                                                     : 0xe0U)))))));
    } else if (((((((((8U == (IData)(vlSelf->__Vfunc_seg7_decode__2__digit)) 
                      | (9U == (IData)(vlSelf->__Vfunc_seg7_decode__2__digit))) 
                     | (0xaU == (IData)(vlSelf->__Vfunc_seg7_decode__2__digit))) 
                    | (0xbU == (IData)(vlSelf->__Vfunc_seg7_decode__2__digit))) 
                   | (0xcU == (IData)(vlSelf->__Vfunc_seg7_decode__2__digit))) 
                  | (0xdU == (IData)(vlSelf->__Vfunc_seg7_decode__2__digit))) 
                 | (0xeU == (IData)(vlSelf->__Vfunc_seg7_decode__2__digit))) 
                | (0xfU == (IData)(vlSelf->__Vfunc_seg7_decode__2__digit)))) {
        vlSelf->__Vfunc_seg7_decode__2__Vfuncout = 
            ((8U == (IData)(vlSelf->__Vfunc_seg7_decode__2__digit))
              ? 0xfeU : ((9U == (IData)(vlSelf->__Vfunc_seg7_decode__2__digit))
                          ? 0xf6U : ((0xaU == (IData)(vlSelf->__Vfunc_seg7_decode__2__digit))
                                      ? 0xeeU : ((0xbU 
                                                  == (IData)(vlSelf->__Vfunc_seg7_decode__2__digit))
                                                  ? 0x3eU
                                                  : 
                                                 ((0xcU 
                                                   == (IData)(vlSelf->__Vfunc_seg7_decode__2__digit))
                                                   ? 0x9cU
                                                   : 
                                                  ((0xdU 
                                                    == (IData)(vlSelf->__Vfunc_seg7_decode__2__digit))
                                                    ? 0x7aU
                                                    : 
                                                   ((0xeU 
                                                     == (IData)(vlSelf->__Vfunc_seg7_decode__2__digit))
                                                     ? 0x9eU
                                                     : 0x8eU)))))));
    }
    __Vtemp_h7bbfcfa5__0 = (0xffU & (~ (IData)(vlSelf->__Vfunc_seg7_decode__2__Vfuncout)));
    vlSelf->__Vfunc_seg7_decode__2__Vfuncout = __Vtemp_h7bbfcfa5__0;
    vlSelf->__PVT__gpio_seg_2 = vlSelf->__Vfunc_seg7_decode__2__Vfuncout;
    vlSelf->__Vfunc_seg7_decode__3__digit = (0xfU & 
                                             VL_SEL_IIII(32, vlSelf->__PVT__seg_reg, 0xcU, 4U));
    if (((((((((0U == (IData)(vlSelf->__Vfunc_seg7_decode__3__digit)) 
               | (1U == (IData)(vlSelf->__Vfunc_seg7_decode__3__digit))) 
              | (2U == (IData)(vlSelf->__Vfunc_seg7_decode__3__digit))) 
             | (3U == (IData)(vlSelf->__Vfunc_seg7_decode__3__digit))) 
            | (4U == (IData)(vlSelf->__Vfunc_seg7_decode__3__digit))) 
           | (5U == (IData)(vlSelf->__Vfunc_seg7_decode__3__digit))) 
          | (6U == (IData)(vlSelf->__Vfunc_seg7_decode__3__digit))) 
         | (7U == (IData)(vlSelf->__Vfunc_seg7_decode__3__digit)))) {
        vlSelf->__Vfunc_seg7_decode__3__Vfuncout = 
            ((0U == (IData)(vlSelf->__Vfunc_seg7_decode__3__digit))
              ? 0xfdU : ((1U == (IData)(vlSelf->__Vfunc_seg7_decode__3__digit))
                          ? 0x60U : ((2U == (IData)(vlSelf->__Vfunc_seg7_decode__3__digit))
                                      ? 0xdaU : ((3U 
                                                  == (IData)(vlSelf->__Vfunc_seg7_decode__3__digit))
                                                  ? 0xf2U
                                                  : 
                                                 ((4U 
                                                   == (IData)(vlSelf->__Vfunc_seg7_decode__3__digit))
                                                   ? 0x66U
                                                   : 
                                                  ((5U 
                                                    == (IData)(vlSelf->__Vfunc_seg7_decode__3__digit))
                                                    ? 0xb6U
                                                    : 
                                                   ((6U 
                                                     == (IData)(vlSelf->__Vfunc_seg7_decode__3__digit))
                                                     ? 0xbeU
                                                     : 0xe0U)))))));
    } else if (((((((((8U == (IData)(vlSelf->__Vfunc_seg7_decode__3__digit)) 
                      | (9U == (IData)(vlSelf->__Vfunc_seg7_decode__3__digit))) 
                     | (0xaU == (IData)(vlSelf->__Vfunc_seg7_decode__3__digit))) 
                    | (0xbU == (IData)(vlSelf->__Vfunc_seg7_decode__3__digit))) 
                   | (0xcU == (IData)(vlSelf->__Vfunc_seg7_decode__3__digit))) 
                  | (0xdU == (IData)(vlSelf->__Vfunc_seg7_decode__3__digit))) 
                 | (0xeU == (IData)(vlSelf->__Vfunc_seg7_decode__3__digit))) 
                | (0xfU == (IData)(vlSelf->__Vfunc_seg7_decode__3__digit)))) {
        vlSelf->__Vfunc_seg7_decode__3__Vfuncout = 
            ((8U == (IData)(vlSelf->__Vfunc_seg7_decode__3__digit))
              ? 0xfeU : ((9U == (IData)(vlSelf->__Vfunc_seg7_decode__3__digit))
                          ? 0xf6U : ((0xaU == (IData)(vlSelf->__Vfunc_seg7_decode__3__digit))
                                      ? 0xeeU : ((0xbU 
                                                  == (IData)(vlSelf->__Vfunc_seg7_decode__3__digit))
                                                  ? 0x3eU
                                                  : 
                                                 ((0xcU 
                                                   == (IData)(vlSelf->__Vfunc_seg7_decode__3__digit))
                                                   ? 0x9cU
                                                   : 
                                                  ((0xdU 
                                                    == (IData)(vlSelf->__Vfunc_seg7_decode__3__digit))
                                                    ? 0x7aU
                                                    : 
                                                   ((0xeU 
                                                     == (IData)(vlSelf->__Vfunc_seg7_decode__3__digit))
                                                     ? 0x9eU
                                                     : 0x8eU)))))));
    }
    __Vtemp_h36b24817__0 = (0xffU & (~ (IData)(vlSelf->__Vfunc_seg7_decode__3__Vfuncout)));
    vlSelf->__Vfunc_seg7_decode__3__Vfuncout = __Vtemp_h36b24817__0;
    vlSelf->__PVT__gpio_seg_3 = vlSelf->__Vfunc_seg7_decode__3__Vfuncout;
    vlSelf->__Vfunc_seg7_decode__4__digit = (0xfU & 
                                             VL_SEL_IIII(32, vlSelf->__PVT__seg_reg, 0x10U, 4U));
    if (((((((((0U == (IData)(vlSelf->__Vfunc_seg7_decode__4__digit)) 
               | (1U == (IData)(vlSelf->__Vfunc_seg7_decode__4__digit))) 
              | (2U == (IData)(vlSelf->__Vfunc_seg7_decode__4__digit))) 
             | (3U == (IData)(vlSelf->__Vfunc_seg7_decode__4__digit))) 
            | (4U == (IData)(vlSelf->__Vfunc_seg7_decode__4__digit))) 
           | (5U == (IData)(vlSelf->__Vfunc_seg7_decode__4__digit))) 
          | (6U == (IData)(vlSelf->__Vfunc_seg7_decode__4__digit))) 
         | (7U == (IData)(vlSelf->__Vfunc_seg7_decode__4__digit)))) {
        vlSelf->__Vfunc_seg7_decode__4__Vfuncout = 
            ((0U == (IData)(vlSelf->__Vfunc_seg7_decode__4__digit))
              ? 0xfdU : ((1U == (IData)(vlSelf->__Vfunc_seg7_decode__4__digit))
                          ? 0x60U : ((2U == (IData)(vlSelf->__Vfunc_seg7_decode__4__digit))
                                      ? 0xdaU : ((3U 
                                                  == (IData)(vlSelf->__Vfunc_seg7_decode__4__digit))
                                                  ? 0xf2U
                                                  : 
                                                 ((4U 
                                                   == (IData)(vlSelf->__Vfunc_seg7_decode__4__digit))
                                                   ? 0x66U
                                                   : 
                                                  ((5U 
                                                    == (IData)(vlSelf->__Vfunc_seg7_decode__4__digit))
                                                    ? 0xb6U
                                                    : 
                                                   ((6U 
                                                     == (IData)(vlSelf->__Vfunc_seg7_decode__4__digit))
                                                     ? 0xbeU
                                                     : 0xe0U)))))));
    } else if (((((((((8U == (IData)(vlSelf->__Vfunc_seg7_decode__4__digit)) 
                      | (9U == (IData)(vlSelf->__Vfunc_seg7_decode__4__digit))) 
                     | (0xaU == (IData)(vlSelf->__Vfunc_seg7_decode__4__digit))) 
                    | (0xbU == (IData)(vlSelf->__Vfunc_seg7_decode__4__digit))) 
                   | (0xcU == (IData)(vlSelf->__Vfunc_seg7_decode__4__digit))) 
                  | (0xdU == (IData)(vlSelf->__Vfunc_seg7_decode__4__digit))) 
                 | (0xeU == (IData)(vlSelf->__Vfunc_seg7_decode__4__digit))) 
                | (0xfU == (IData)(vlSelf->__Vfunc_seg7_decode__4__digit)))) {
        vlSelf->__Vfunc_seg7_decode__4__Vfuncout = 
            ((8U == (IData)(vlSelf->__Vfunc_seg7_decode__4__digit))
              ? 0xfeU : ((9U == (IData)(vlSelf->__Vfunc_seg7_decode__4__digit))
                          ? 0xf6U : ((0xaU == (IData)(vlSelf->__Vfunc_seg7_decode__4__digit))
                                      ? 0xeeU : ((0xbU 
                                                  == (IData)(vlSelf->__Vfunc_seg7_decode__4__digit))
                                                  ? 0x3eU
                                                  : 
                                                 ((0xcU 
                                                   == (IData)(vlSelf->__Vfunc_seg7_decode__4__digit))
                                                   ? 0x9cU
                                                   : 
                                                  ((0xdU 
                                                    == (IData)(vlSelf->__Vfunc_seg7_decode__4__digit))
                                                    ? 0x7aU
                                                    : 
                                                   ((0xeU 
                                                     == (IData)(vlSelf->__Vfunc_seg7_decode__4__digit))
                                                     ? 0x9eU
                                                     : 0x8eU)))))));
    }
    __Vtemp_h48d27e5e__0 = (0xffU & (~ (IData)(vlSelf->__Vfunc_seg7_decode__4__Vfuncout)));
    vlSelf->__Vfunc_seg7_decode__4__Vfuncout = __Vtemp_h48d27e5e__0;
    vlSelf->__PVT__gpio_seg_4 = vlSelf->__Vfunc_seg7_decode__4__Vfuncout;
    vlSelf->__Vfunc_seg7_decode__5__digit = (0xfU & 
                                             VL_SEL_IIII(32, vlSelf->__PVT__seg_reg, 0x14U, 4U));
    if (((((((((0U == (IData)(vlSelf->__Vfunc_seg7_decode__5__digit)) 
               | (1U == (IData)(vlSelf->__Vfunc_seg7_decode__5__digit))) 
              | (2U == (IData)(vlSelf->__Vfunc_seg7_decode__5__digit))) 
             | (3U == (IData)(vlSelf->__Vfunc_seg7_decode__5__digit))) 
            | (4U == (IData)(vlSelf->__Vfunc_seg7_decode__5__digit))) 
           | (5U == (IData)(vlSelf->__Vfunc_seg7_decode__5__digit))) 
          | (6U == (IData)(vlSelf->__Vfunc_seg7_decode__5__digit))) 
         | (7U == (IData)(vlSelf->__Vfunc_seg7_decode__5__digit)))) {
        vlSelf->__Vfunc_seg7_decode__5__Vfuncout = 
            ((0U == (IData)(vlSelf->__Vfunc_seg7_decode__5__digit))
              ? 0xfdU : ((1U == (IData)(vlSelf->__Vfunc_seg7_decode__5__digit))
                          ? 0x60U : ((2U == (IData)(vlSelf->__Vfunc_seg7_decode__5__digit))
                                      ? 0xdaU : ((3U 
                                                  == (IData)(vlSelf->__Vfunc_seg7_decode__5__digit))
                                                  ? 0xf2U
                                                  : 
                                                 ((4U 
                                                   == (IData)(vlSelf->__Vfunc_seg7_decode__5__digit))
                                                   ? 0x66U
                                                   : 
                                                  ((5U 
                                                    == (IData)(vlSelf->__Vfunc_seg7_decode__5__digit))
                                                    ? 0xb6U
                                                    : 
                                                   ((6U 
                                                     == (IData)(vlSelf->__Vfunc_seg7_decode__5__digit))
                                                     ? 0xbeU
                                                     : 0xe0U)))))));
    } else if (((((((((8U == (IData)(vlSelf->__Vfunc_seg7_decode__5__digit)) 
                      | (9U == (IData)(vlSelf->__Vfunc_seg7_decode__5__digit))) 
                     | (0xaU == (IData)(vlSelf->__Vfunc_seg7_decode__5__digit))) 
                    | (0xbU == (IData)(vlSelf->__Vfunc_seg7_decode__5__digit))) 
                   | (0xcU == (IData)(vlSelf->__Vfunc_seg7_decode__5__digit))) 
                  | (0xdU == (IData)(vlSelf->__Vfunc_seg7_decode__5__digit))) 
                 | (0xeU == (IData)(vlSelf->__Vfunc_seg7_decode__5__digit))) 
                | (0xfU == (IData)(vlSelf->__Vfunc_seg7_decode__5__digit)))) {
        vlSelf->__Vfunc_seg7_decode__5__Vfuncout = 
            ((8U == (IData)(vlSelf->__Vfunc_seg7_decode__5__digit))
              ? 0xfeU : ((9U == (IData)(vlSelf->__Vfunc_seg7_decode__5__digit))
                          ? 0xf6U : ((0xaU == (IData)(vlSelf->__Vfunc_seg7_decode__5__digit))
                                      ? 0xeeU : ((0xbU 
                                                  == (IData)(vlSelf->__Vfunc_seg7_decode__5__digit))
                                                  ? 0x3eU
                                                  : 
                                                 ((0xcU 
                                                   == (IData)(vlSelf->__Vfunc_seg7_decode__5__digit))
                                                   ? 0x9cU
                                                   : 
                                                  ((0xdU 
                                                    == (IData)(vlSelf->__Vfunc_seg7_decode__5__digit))
                                                    ? 0x7aU
                                                    : 
                                                   ((0xeU 
                                                     == (IData)(vlSelf->__Vfunc_seg7_decode__5__digit))
                                                     ? 0x9eU
                                                     : 0x8eU)))))));
    }
    __Vtemp_ha12981ac__0 = (0xffU & (~ (IData)(vlSelf->__Vfunc_seg7_decode__5__Vfuncout)));
    vlSelf->__Vfunc_seg7_decode__5__Vfuncout = __Vtemp_ha12981ac__0;
    vlSelf->__PVT__gpio_seg_5 = vlSelf->__Vfunc_seg7_decode__5__Vfuncout;
    vlSelf->__Vfunc_seg7_decode__6__digit = (0xfU & 
                                             VL_SEL_IIII(32, vlSelf->__PVT__seg_reg, 0x18U, 4U));
    if (((((((((0U == (IData)(vlSelf->__Vfunc_seg7_decode__6__digit)) 
               | (1U == (IData)(vlSelf->__Vfunc_seg7_decode__6__digit))) 
              | (2U == (IData)(vlSelf->__Vfunc_seg7_decode__6__digit))) 
             | (3U == (IData)(vlSelf->__Vfunc_seg7_decode__6__digit))) 
            | (4U == (IData)(vlSelf->__Vfunc_seg7_decode__6__digit))) 
           | (5U == (IData)(vlSelf->__Vfunc_seg7_decode__6__digit))) 
          | (6U == (IData)(vlSelf->__Vfunc_seg7_decode__6__digit))) 
         | (7U == (IData)(vlSelf->__Vfunc_seg7_decode__6__digit)))) {
        vlSelf->__Vfunc_seg7_decode__6__Vfuncout = 
            ((0U == (IData)(vlSelf->__Vfunc_seg7_decode__6__digit))
              ? 0xfdU : ((1U == (IData)(vlSelf->__Vfunc_seg7_decode__6__digit))
                          ? 0x60U : ((2U == (IData)(vlSelf->__Vfunc_seg7_decode__6__digit))
                                      ? 0xdaU : ((3U 
                                                  == (IData)(vlSelf->__Vfunc_seg7_decode__6__digit))
                                                  ? 0xf2U
                                                  : 
                                                 ((4U 
                                                   == (IData)(vlSelf->__Vfunc_seg7_decode__6__digit))
                                                   ? 0x66U
                                                   : 
                                                  ((5U 
                                                    == (IData)(vlSelf->__Vfunc_seg7_decode__6__digit))
                                                    ? 0xb6U
                                                    : 
                                                   ((6U 
                                                     == (IData)(vlSelf->__Vfunc_seg7_decode__6__digit))
                                                     ? 0xbeU
                                                     : 0xe0U)))))));
    } else if (((((((((8U == (IData)(vlSelf->__Vfunc_seg7_decode__6__digit)) 
                      | (9U == (IData)(vlSelf->__Vfunc_seg7_decode__6__digit))) 
                     | (0xaU == (IData)(vlSelf->__Vfunc_seg7_decode__6__digit))) 
                    | (0xbU == (IData)(vlSelf->__Vfunc_seg7_decode__6__digit))) 
                   | (0xcU == (IData)(vlSelf->__Vfunc_seg7_decode__6__digit))) 
                  | (0xdU == (IData)(vlSelf->__Vfunc_seg7_decode__6__digit))) 
                 | (0xeU == (IData)(vlSelf->__Vfunc_seg7_decode__6__digit))) 
                | (0xfU == (IData)(vlSelf->__Vfunc_seg7_decode__6__digit)))) {
        vlSelf->__Vfunc_seg7_decode__6__Vfuncout = 
            ((8U == (IData)(vlSelf->__Vfunc_seg7_decode__6__digit))
              ? 0xfeU : ((9U == (IData)(vlSelf->__Vfunc_seg7_decode__6__digit))
                          ? 0xf6U : ((0xaU == (IData)(vlSelf->__Vfunc_seg7_decode__6__digit))
                                      ? 0xeeU : ((0xbU 
                                                  == (IData)(vlSelf->__Vfunc_seg7_decode__6__digit))
                                                  ? 0x3eU
                                                  : 
                                                 ((0xcU 
                                                   == (IData)(vlSelf->__Vfunc_seg7_decode__6__digit))
                                                   ? 0x9cU
                                                   : 
                                                  ((0xdU 
                                                    == (IData)(vlSelf->__Vfunc_seg7_decode__6__digit))
                                                    ? 0x7aU
                                                    : 
                                                   ((0xeU 
                                                     == (IData)(vlSelf->__Vfunc_seg7_decode__6__digit))
                                                     ? 0x9eU
                                                     : 0x8eU)))))));
    }
    __Vtemp_h87ff4b07__0 = (0xffU & (~ (IData)(vlSelf->__Vfunc_seg7_decode__6__Vfuncout)));
    vlSelf->__Vfunc_seg7_decode__6__Vfuncout = __Vtemp_h87ff4b07__0;
    vlSelf->__PVT__gpio_seg_6 = vlSelf->__Vfunc_seg7_decode__6__Vfuncout;
    vlSelf->__Vfunc_seg7_decode__7__digit = (0xfU & 
                                             VL_SEL_IIII(32, vlSelf->__PVT__seg_reg, 0x1cU, 4U));
    if (((((((((0U == (IData)(vlSelf->__Vfunc_seg7_decode__7__digit)) 
               | (1U == (IData)(vlSelf->__Vfunc_seg7_decode__7__digit))) 
              | (2U == (IData)(vlSelf->__Vfunc_seg7_decode__7__digit))) 
             | (3U == (IData)(vlSelf->__Vfunc_seg7_decode__7__digit))) 
            | (4U == (IData)(vlSelf->__Vfunc_seg7_decode__7__digit))) 
           | (5U == (IData)(vlSelf->__Vfunc_seg7_decode__7__digit))) 
          | (6U == (IData)(vlSelf->__Vfunc_seg7_decode__7__digit))) 
         | (7U == (IData)(vlSelf->__Vfunc_seg7_decode__7__digit)))) {
        vlSelf->__Vfunc_seg7_decode__7__Vfuncout = 
            ((0U == (IData)(vlSelf->__Vfunc_seg7_decode__7__digit))
              ? 0xfdU : ((1U == (IData)(vlSelf->__Vfunc_seg7_decode__7__digit))
                          ? 0x60U : ((2U == (IData)(vlSelf->__Vfunc_seg7_decode__7__digit))
                                      ? 0xdaU : ((3U 
                                                  == (IData)(vlSelf->__Vfunc_seg7_decode__7__digit))
                                                  ? 0xf2U
                                                  : 
                                                 ((4U 
                                                   == (IData)(vlSelf->__Vfunc_seg7_decode__7__digit))
                                                   ? 0x66U
                                                   : 
                                                  ((5U 
                                                    == (IData)(vlSelf->__Vfunc_seg7_decode__7__digit))
                                                    ? 0xb6U
                                                    : 
                                                   ((6U 
                                                     == (IData)(vlSelf->__Vfunc_seg7_decode__7__digit))
                                                     ? 0xbeU
                                                     : 0xe0U)))))));
    } else if (((((((((8U == (IData)(vlSelf->__Vfunc_seg7_decode__7__digit)) 
                      | (9U == (IData)(vlSelf->__Vfunc_seg7_decode__7__digit))) 
                     | (0xaU == (IData)(vlSelf->__Vfunc_seg7_decode__7__digit))) 
                    | (0xbU == (IData)(vlSelf->__Vfunc_seg7_decode__7__digit))) 
                   | (0xcU == (IData)(vlSelf->__Vfunc_seg7_decode__7__digit))) 
                  | (0xdU == (IData)(vlSelf->__Vfunc_seg7_decode__7__digit))) 
                 | (0xeU == (IData)(vlSelf->__Vfunc_seg7_decode__7__digit))) 
                | (0xfU == (IData)(vlSelf->__Vfunc_seg7_decode__7__digit)))) {
        vlSelf->__Vfunc_seg7_decode__7__Vfuncout = 
            ((8U == (IData)(vlSelf->__Vfunc_seg7_decode__7__digit))
              ? 0xfeU : ((9U == (IData)(vlSelf->__Vfunc_seg7_decode__7__digit))
                          ? 0xf6U : ((0xaU == (IData)(vlSelf->__Vfunc_seg7_decode__7__digit))
                                      ? 0xeeU : ((0xbU 
                                                  == (IData)(vlSelf->__Vfunc_seg7_decode__7__digit))
                                                  ? 0x3eU
                                                  : 
                                                 ((0xcU 
                                                   == (IData)(vlSelf->__Vfunc_seg7_decode__7__digit))
                                                   ? 0x9cU
                                                   : 
                                                  ((0xdU 
                                                    == (IData)(vlSelf->__Vfunc_seg7_decode__7__digit))
                                                    ? 0x7aU
                                                    : 
                                                   ((0xeU 
                                                     == (IData)(vlSelf->__Vfunc_seg7_decode__7__digit))
                                                     ? 0x9eU
                                                     : 0x8eU)))))));
    }
    __Vtemp_ha23a487c__0 = (0xffU & (~ (IData)(vlSelf->__Vfunc_seg7_decode__7__Vfuncout)));
    vlSelf->__Vfunc_seg7_decode__7__Vfuncout = __Vtemp_ha23a487c__0;
    vlSelf->__PVT__gpio_seg_7 = vlSelf->__Vfunc_seg7_decode__7__Vfuncout;
}

VL_INLINE_OPT void VysyxSoCFull_gpio_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lgpio__mgpio__0(VysyxSoCFull_gpio_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_gpio_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lgpio__mgpio__0\n"); );
    // Body
    vlSelf->__PVT__apb_write = (((IData)(vlSelf->__PVT__in_psel) 
                                 & (IData)(vlSelf->__PVT__in_penable)) 
                                & (IData)(vlSelf->__PVT__in_pwrite));
    vlSelf->__PVT__apb_read = (((IData)(vlSelf->__PVT__in_psel) 
                                & (IData)(vlSelf->__PVT__in_penable)) 
                               & (~ (IData)(vlSelf->__PVT__in_pwrite)));
    vlSelf->__PVT__addr_0x0 = (0U == (0xfU & VL_SEL_IIII(32, vlSelf->__PVT__in_paddr, 0U, 4U)));
    vlSelf->__PVT__addr_0x4 = (4U == (0xfU & VL_SEL_IIII(32, vlSelf->__PVT__in_paddr, 0U, 4U)));
    vlSelf->__PVT__addr_0x8 = (8U == (0xfU & VL_SEL_IIII(32, vlSelf->__PVT__in_paddr, 0U, 4U)));
    vlSelf->__PVT__addr_0xc = (0xcU == (0xfU & VL_SEL_IIII(32, vlSelf->__PVT__in_paddr, 0U, 4U)));
}
