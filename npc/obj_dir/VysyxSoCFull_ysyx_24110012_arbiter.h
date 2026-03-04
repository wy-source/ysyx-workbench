// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_YSYX_24110012_ARBITER_H_
#define VERILATED_VYSYXSOCFULL_YSYX_24110012_ARBITER_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;

class VysyxSoCFull_ysyx_24110012_arbiter final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__reset,0,0);
    VL_OUT8(__PVT__io_w_done,0,0);
    VL_OUT8(__PVT__io_r_done,0,0);
    VL_OUT8(__PVT__mem_r_grant,0,0);
    VL_IN8(__PVT__m_awvalid,1,0);
    VL_IN8(__PVT__m_awsize,5,0);
    VL_OUT8(__PVT__m_awready,1,0);
    VL_IN8(__PVT__m_wvalid,1,0);
    VL_OUT8(__PVT__m_wready,1,0);
    VL_IN8(__PVT__m_wstrb,7,0);
    VL_OUT8(__PVT__m_bresp,3,0);
    VL_OUT8(__PVT__m_bvalid,1,0);
    VL_IN8(__PVT__m_bready,1,0);
    VL_IN8(__PVT__m_arvalid,1,0);
    VL_IN8(__PVT__m_arsize,5,0);
    VL_OUT8(__PVT__m_arready,1,0);
    VL_OUT8(__PVT__m_rvalid,1,0);
    VL_IN8(__PVT__m_rready,1,0);
    VL_OUT8(__PVT__s_awvalid,0,0);
    VL_OUT8(__PVT__s_awsize,2,0);
    VL_IN8(__PVT__s_awready,0,0);
    VL_OUT8(__PVT__s_wvalid,0,0);
    VL_IN8(__PVT__s_wready,0,0);
    VL_OUT8(__PVT__s_wstrb,3,0);
    VL_IN8(__PVT__s_bresp,1,0);
    VL_IN8(__PVT__s_bvalid,0,0);
    VL_OUT8(__PVT__s_bready,0,0);
    VL_OUT8(__PVT__s_arvalid,0,0);
    VL_OUT8(__PVT__s_arsize,2,0);
    VL_IN8(__PVT__s_arready,0,0);
    VL_IN8(__PVT__s_rvalid,0,0);
    VL_OUT8(__PVT__s_rready,0,0);
    CData/*0:0*/ __PVT__aw_grant;
    CData/*0:0*/ __PVT__ar_grant;
    CData/*0:0*/ __PVT__aw_grant_next;
    CData/*0:0*/ __PVT__ar_grant_next;
    CData/*1:0*/ __PVT__aw_grant_oh;
    CData/*1:0*/ __PVT__ar_grant_oh;
    CData/*0:0*/ __PVT__ar_active;
    CData/*0:0*/ __PVT__aw_active;
    CData/*0:0*/ __Vdly__ar_active;
    CData/*0:0*/ __Vdly__aw_active;
    CData/*0:0*/ __Vdly__io_w_done;
    CData/*0:0*/ __Vdly__io_r_done;
    CData/*0:0*/ __Vdly__aw_grant;
    CData/*0:0*/ __Vdly__ar_grant;
    VL_IN64(__PVT__m_awaddr,63,0);
    VL_IN64(__PVT__m_wdata,63,0);
    VL_IN64(__PVT__m_araddr,63,0);
    VL_OUT64(__PVT__m_rdata,63,0);
    VL_OUT(__PVT__s_awaddr,31,0);
    VL_OUT(__PVT__s_wdata,31,0);
    VL_OUT(__PVT__s_araddr,31,0);
    VL_IN(__PVT__s_rdata,31,0);
    IData/*31:0*/ __PVT__aw_grant_i;
    IData/*31:0*/ __PVT__ar_grant_i;

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_ysyx_24110012_arbiter(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_ysyx_24110012_arbiter();
    VL_UNCOPYABLE(VysyxSoCFull_ysyx_24110012_arbiter);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
