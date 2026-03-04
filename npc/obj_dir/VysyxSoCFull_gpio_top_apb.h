// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_GPIO_TOP_APB_H_
#define VERILATED_VYSYXSOCFULL_GPIO_TOP_APB_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;

class VysyxSoCFull_gpio_top_apb final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clock,0,0);
    VL_IN8(__PVT__reset,0,0);
    VL_IN8(__PVT__in_psel,0,0);
    VL_IN8(__PVT__in_penable,0,0);
    VL_IN8(__PVT__in_pprot,2,0);
    VL_IN8(__PVT__in_pwrite,0,0);
    VL_IN8(__PVT__in_pstrb,3,0);
    VL_OUT8(__PVT__in_pready,0,0);
    VL_OUT8(__PVT__in_pslverr,0,0);
    VL_OUT8(__PVT__gpio_seg_0,7,0);
    VL_OUT8(__PVT__gpio_seg_1,7,0);
    VL_OUT8(__PVT__gpio_seg_2,7,0);
    VL_OUT8(__PVT__gpio_seg_3,7,0);
    VL_OUT8(__PVT__gpio_seg_4,7,0);
    VL_OUT8(__PVT__gpio_seg_5,7,0);
    VL_OUT8(__PVT__gpio_seg_6,7,0);
    VL_OUT8(__PVT__gpio_seg_7,7,0);
    CData/*0:0*/ __PVT__pready_reg;
    CData/*0:0*/ __PVT__pslverr_reg;
    CData/*0:0*/ __PVT__apb_write;
    CData/*0:0*/ __PVT__apb_read;
    CData/*0:0*/ __PVT__addr_0x0;
    CData/*0:0*/ __PVT__addr_0x4;
    CData/*0:0*/ __PVT__addr_0x8;
    CData/*0:0*/ __PVT__addr_0xc;
    CData/*7:0*/ __Vfunc_seg7_decode__0__Vfuncout;
    CData/*3:0*/ __Vfunc_seg7_decode__0__digit;
    CData/*7:0*/ __Vfunc_seg7_decode__1__Vfuncout;
    CData/*3:0*/ __Vfunc_seg7_decode__1__digit;
    CData/*7:0*/ __Vfunc_seg7_decode__2__Vfuncout;
    CData/*3:0*/ __Vfunc_seg7_decode__2__digit;
    CData/*7:0*/ __Vfunc_seg7_decode__3__Vfuncout;
    CData/*3:0*/ __Vfunc_seg7_decode__3__digit;
    CData/*7:0*/ __Vfunc_seg7_decode__4__Vfuncout;
    CData/*3:0*/ __Vfunc_seg7_decode__4__digit;
    CData/*7:0*/ __Vfunc_seg7_decode__5__Vfuncout;
    CData/*3:0*/ __Vfunc_seg7_decode__5__digit;
    CData/*7:0*/ __Vfunc_seg7_decode__6__Vfuncout;
    CData/*3:0*/ __Vfunc_seg7_decode__6__digit;
    CData/*7:0*/ __Vfunc_seg7_decode__7__Vfuncout;
    CData/*3:0*/ __Vfunc_seg7_decode__7__digit;
    CData/*0:0*/ __Vdly__pslverr_reg;
    CData/*0:0*/ __Vdly__pready_reg;
    VL_OUT16(__PVT__gpio_out,15,0);
    VL_IN16(__PVT__gpio_in,15,0);
    SData/*15:0*/ __PVT__led_reg;
    SData/*15:0*/ __Vdly__led_reg;
    VL_IN(__PVT__in_paddr,31,0);
    VL_IN(__PVT__in_pwdata,31,0);
    VL_OUT(__PVT__in_prdata,31,0);
    IData/*31:0*/ __PVT__seg_reg;
    IData/*31:0*/ __PVT__prdata_reg;
    IData/*31:0*/ __Vdly__seg_reg;
    IData/*31:0*/ __Vdly__prdata_reg;

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_gpio_top_apb(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_gpio_top_apb();
    VL_UNCOPYABLE(VysyxSoCFull_gpio_top_apb);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
