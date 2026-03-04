// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_YSYX_24110012_REGISTERFILE__PI1_H_
#define VERILATED_VYSYXSOCFULL_YSYX_24110012_REGISTERFILE__PI1_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;

class VysyxSoCFull_ysyx_24110012_RegisterFile__pi1 final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__waddr,4,0);
    VL_IN8(__PVT__wen,0,0);
    VL_IN8(__PVT__wb_sel,0,0);
    VL_IN8(__PVT__csr_wen,0,0);
    VL_IN8(__PVT__io_r_done,0,0);
    VL_IN8(__PVT__mem_r_grant,0,0);
    VL_IN8(__PVT__raddr1,4,0);
    VL_IN8(__PVT__raddr2,4,0);
    VL_IN8(__PVT__raddr_x,4,0);
    VL_OUT8(__PVT__reg_done,0,0);
    CData/*0:0*/ __PVT__wb_sel_p;
    CData/*0:0*/ __PVT__wen_p;
    CData/*4:0*/ __PVT__waddr_p;
    CData/*0:0*/ __Vdly__reg_done;
    CData/*4:0*/ __Vdlyvdim0__rf__v0;
    CData/*0:0*/ __Vdlyvset__rf__v0;
    CData/*0:0*/ __Vdly__wen_p;
    CData/*0:0*/ __Vdly__wb_sel_p;
    CData/*4:0*/ __Vdly__waddr_p;
    CData/*4:0*/ __Vdlyvdim0__rf__v1;
    CData/*0:0*/ __Vdlyvset__rf__v1;
    CData/*4:0*/ __Vdlyvdim0__rf__v2;
    CData/*0:0*/ __Vdlyvset__rf__v2;
    CData/*4:0*/ __Vdlyvdim0__rf__v3;
    CData/*0:0*/ __Vdlyvset__rf__v3;
    CData/*4:0*/ __Vdlyvdim0__rf__v4;
    CData/*0:0*/ __Vdlyvset__rf__v4;
    VL_IN(__PVT__w_from_exu,31,0);
    VL_IN(__PVT__w_from_mem,31,0);
    VL_IN(__PVT__w_from_csr,31,0);
    VL_OUT(__PVT__rdata1,31,0);
    VL_OUT(__PVT__rdata2,31,0);
    VL_OUT(__PVT__rdata_x,31,0);
    IData/*31:0*/ __Vdlyvval__rf__v1;
    IData/*31:0*/ __Vdlyvval__rf__v2;
    IData/*31:0*/ __Vdlyvval__rf__v3;
    IData/*31:0*/ __Vdlyvval__rf__v4;
    VlUnpacked<IData/*31:0*/, 32> __PVT__rf;

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_ysyx_24110012_RegisterFile__pi1(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_ysyx_24110012_RegisterFile__pi1();
    VL_UNCOPYABLE(VysyxSoCFull_ysyx_24110012_RegisterFile__pi1);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
