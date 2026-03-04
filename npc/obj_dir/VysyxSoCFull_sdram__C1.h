// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_SDRAM__C1_H_
#define VERILATED_VYSYXSOCFULL_SDRAM__C1_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;

class VysyxSoCFull_sdram__C1 final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__cke,0,0);
    VL_IN8(__PVT__cs,0,0);
    VL_IN8(__PVT__ras,0,0);
    VL_IN8(__PVT__cas,0,0);
    VL_IN8(__PVT__we,0,0);
    VL_IN8(__PVT__ba,1,0);
    VL_IN8(__PVT__dqm,1,0);
    CData/*2:0*/ __PVT__curr_state;
    CData/*3:0*/ __PVT__reg_bl;
    CData/*2:0*/ __PVT__reg_cl;
    CData/*7:0*/ __PVT__read_pipe;
    CData/*3:0*/ __PVT__burst_cnt;
    CData/*1:0*/ __PVT__target_ba;
    CData/*0:0*/ __PVT__dq_out_en;
    CData/*3:0*/ __PVT__cmd;
    CData/*2:0*/ __Vdly__curr_state;
    CData/*3:0*/ __Vdly__reg_bl;
    CData/*2:0*/ __Vdly__reg_cl;
    CData/*1:0*/ __Vdlyvdim0__active_row__v0;
    CData/*0:0*/ __Vdlyvset__active_row__v0;
    CData/*7:0*/ __Vdly__read_pipe;
    CData/*1:0*/ __Vdly__target_ba;
    CData/*3:0*/ __Vdly__burst_cnt;
    CData/*0:0*/ __Vdly__dq_out_en;
    VL_IN16(__PVT__a,12,0);
    VL_IN16(__PVT__dq,15,0);
    SData/*8:0*/ __PVT__target_col;
    SData/*15:0*/ __PVT__dq_out;
    VL_OUT16(dq__out,15,0);
    VL_OUT16(dq__en,15,0);
    SData/*15:0*/ dq__out__strong;
    SData/*15:0*/ dq__out__strong__en;
    SData/*15:0*/ dq__out__strong__out0;
    SData/*15:0*/ dq__out__strong__en0;
    SData/*15:0*/ __Vfunc_sdram_read__1__Vfuncout;
    SData/*15:0*/ __Vfunc_sdram_read__2__Vfuncout;
    SData/*15:0*/ __Vfunc_sdram_read__5__Vfuncout;
    SData/*15:0*/ __Vfunc_sdram_read__6__Vfuncout;
    SData/*12:0*/ __Vdlyvval__active_row__v0;
    SData/*8:0*/ __Vdly__target_col;
    SData/*15:0*/ __Vdly__dq_out;
    VlUnpacked<SData/*12:0*/, 4> __PVT__active_row;

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_sdram__C1(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_sdram__C1();
    VL_UNCOPYABLE(VysyxSoCFull_sdram__C1);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
