// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_AXI4XBAR_H_
#define VERILATED_VYSYXSOCFULL_AXI4XBAR_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;

class VysyxSoCFull_AXI4Xbar final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clock,0,0);
    VL_IN8(__PVT__reset,0,0);
    VL_OUT8(__PVT__auto_anon_in_awready,0,0);
    VL_IN8(__PVT__auto_anon_in_awvalid,0,0);
    VL_IN8(__PVT__auto_anon_in_awid,3,0);
    VL_IN8(__PVT__auto_anon_in_awlen,7,0);
    VL_IN8(__PVT__auto_anon_in_awsize,2,0);
    VL_IN8(__PVT__auto_anon_in_awburst,1,0);
    VL_OUT8(__PVT__auto_anon_in_wready,0,0);
    VL_IN8(__PVT__auto_anon_in_wvalid,0,0);
    VL_IN8(__PVT__auto_anon_in_wstrb,3,0);
    VL_IN8(__PVT__auto_anon_in_wlast,0,0);
    VL_IN8(__PVT__auto_anon_in_bready,0,0);
    VL_OUT8(__PVT__auto_anon_in_bvalid,0,0);
    VL_OUT8(__PVT__auto_anon_in_bid,3,0);
    VL_OUT8(__PVT__auto_anon_in_bresp,1,0);
    VL_OUT8(__PVT__auto_anon_in_arready,0,0);
    VL_IN8(__PVT__auto_anon_in_arvalid,0,0);
    VL_IN8(__PVT__auto_anon_in_arid,3,0);
    VL_IN8(__PVT__auto_anon_in_arlen,7,0);
    VL_IN8(__PVT__auto_anon_in_arsize,2,0);
    VL_IN8(__PVT__auto_anon_in_arburst,1,0);
    VL_IN8(__PVT__auto_anon_in_rready,0,0);
    VL_OUT8(__PVT__auto_anon_in_rvalid,0,0);
    VL_OUT8(__PVT__auto_anon_in_rid,3,0);
    VL_OUT8(__PVT__auto_anon_in_rresp,1,0);
    VL_OUT8(__PVT__auto_anon_in_rlast,0,0);
    VL_IN8(__PVT__auto_anon_out_awready,0,0);
    VL_OUT8(__PVT__auto_anon_out_awvalid,0,0);
    VL_OUT8(__PVT__auto_anon_out_awid,3,0);
    VL_OUT8(__PVT__auto_anon_out_awlen,7,0);
    VL_OUT8(__PVT__auto_anon_out_awsize,2,0);
    VL_OUT8(__PVT__auto_anon_out_awburst,1,0);
    VL_IN8(__PVT__auto_anon_out_wready,0,0);
    VL_OUT8(__PVT__auto_anon_out_wvalid,0,0);
    VL_OUT8(__PVT__auto_anon_out_wstrb,3,0);
    VL_OUT8(__PVT__auto_anon_out_wlast,0,0);
    VL_OUT8(__PVT__auto_anon_out_bready,0,0);
    VL_IN8(__PVT__auto_anon_out_bvalid,0,0);
    VL_IN8(__PVT__auto_anon_out_bid,3,0);
    VL_IN8(__PVT__auto_anon_out_bresp,1,0);
    VL_IN8(__PVT__auto_anon_out_arready,0,0);
    VL_OUT8(__PVT__auto_anon_out_arvalid,0,0);
    VL_OUT8(__PVT__auto_anon_out_arid,3,0);
    VL_OUT8(__PVT__auto_anon_out_arlen,7,0);
    VL_OUT8(__PVT__auto_anon_out_arsize,2,0);
    VL_OUT8(__PVT__auto_anon_out_arburst,1,0);
    VL_OUT8(__PVT__auto_anon_out_rready,0,0);
    VL_IN8(__PVT__auto_anon_out_rvalid,0,0);
    VL_IN8(__PVT__auto_anon_out_rid,3,0);
    VL_IN8(__PVT__auto_anon_out_rresp,1,0);
    VL_IN8(__PVT__auto_anon_out_rlast,0,0);
    VL_IN(__PVT__auto_anon_in_awaddr,31,0);
    VL_IN(__PVT__auto_anon_in_wdata,31,0);
    VL_IN(__PVT__auto_anon_in_araddr,31,0);
    VL_OUT(__PVT__auto_anon_in_rdata,31,0);
    VL_OUT(__PVT__auto_anon_out_awaddr,31,0);
    VL_OUT(__PVT__auto_anon_out_wdata,31,0);
    VL_OUT(__PVT__auto_anon_out_araddr,31,0);
    VL_IN(__PVT__auto_anon_out_rdata,31,0);

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_AXI4Xbar(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_AXI4Xbar();
    VL_UNCOPYABLE(VysyxSoCFull_AXI4Xbar);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
