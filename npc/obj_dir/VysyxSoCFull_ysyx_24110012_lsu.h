// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_YSYX_24110012_LSU_H_
#define VERILATED_VYSYXSOCFULL_YSYX_24110012_LSU_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;

class VysyxSoCFull_ysyx_24110012_lsu final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__mem_mask,2,0);
    VL_IN8(__PVT__mem_r,0,0);
    VL_IN8(__PVT__mem_sign_ext,0,0);
    VL_IN8(__PVT__mem_w,0,0);
    VL_OUT8(__PVT__arvalid,0,0);
    VL_OUT8(__PVT__arsize,2,0);
    VL_IN8(__PVT__arready,0,0);
    VL_IN8(__PVT__rvalid,0,0);
    VL_OUT8(__PVT__rready,0,0);
    VL_OUT8(__PVT__awvalid,0,0);
    VL_OUT8(__PVT__awsize,2,0);
    VL_IN8(__PVT__awready,0,0);
    VL_OUT8(__PVT__wstrb,3,0);
    VL_OUT8(__PVT__wvalid,0,0);
    VL_IN8(__PVT__wready,0,0);
    VL_IN8(__PVT__bresp,1,0);
    VL_IN8(__PVT__bvalid,0,0);
    VL_OUT8(__PVT__bready,0,0);
    CData/*2:0*/ __PVT__mem_mask_p;
    CData/*1:0*/ __PVT__awaddr_off;
    CData/*0:0*/ __PVT__mem_sign_ext_p;
    CData/*4:0*/ __PVT__offset;
    CData/*2:0*/ __Vdly__mem_mask_p;
    CData/*0:0*/ __Vdly__mem_sign_ext_p;
    CData/*0:0*/ __Vdly__arvalid;
    CData/*0:0*/ __Vdly__rready;
    CData/*1:0*/ __Vdly__awaddr_off;
    CData/*0:0*/ __Vdly__awvalid;
    CData/*3:0*/ __Vdly__wstrb;
    CData/*0:0*/ __Vdly__wvalid;
    CData/*0:0*/ __Vdly__bready;
    VL_IN(__PVT__mem_addr,31,0);
    VL_OUT(__PVT__mem_rdata,31,0);
    VL_IN(__PVT__mem_wdata,31,0);
    VL_OUT(__PVT__araddr,31,0);
    VL_IN(__PVT__rdata,31,0);
    VL_OUT(__PVT__awaddr,31,0);
    VL_OUT(__PVT__wdata,31,0);
    IData/*31:0*/ __PVT__rdata_ext;
    IData/*31:0*/ __PVT__mem_wdata_p;
    IData/*31:0*/ __PVT__rdata_sh;
    IData/*31:0*/ __Vdly__araddr;
    IData/*31:0*/ __Vdly__mem_rdata;
    IData/*31:0*/ __Vdly__awaddr;
    IData/*31:0*/ __Vdly__mem_wdata_p;
    IData/*31:0*/ __Vdly__wdata;

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_ysyx_24110012_lsu(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_ysyx_24110012_lsu();
    VL_UNCOPYABLE(VysyxSoCFull_ysyx_24110012_lsu);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
