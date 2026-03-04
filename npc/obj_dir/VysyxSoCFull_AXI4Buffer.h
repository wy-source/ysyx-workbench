// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_AXI4BUFFER_H_
#define VERILATED_VYSYXSOCFULL_AXI4BUFFER_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;
class VysyxSoCFull_Queue2_AXI4BundleAW;
class VysyxSoCFull_Queue2_AXI4BundleW;
class VysyxSoCFull_Queue2_AXI4BundleB;
class VysyxSoCFull_Queue2_AXI4BundleAR;
class VysyxSoCFull_Queue2_AXI4BundleR;


class VysyxSoCFull_AXI4Buffer final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCFull_Queue2_AXI4BundleAW* __PVT__nodeOut_awdeq_q;
    VysyxSoCFull_Queue2_AXI4BundleW* __PVT__nodeOut_wdeq_q;
    VysyxSoCFull_Queue2_AXI4BundleB* __PVT__nodeIn_bdeq_q;
    VysyxSoCFull_Queue2_AXI4BundleAR* __PVT__nodeOut_ardeq_q;
    VysyxSoCFull_Queue2_AXI4BundleR* __PVT__nodeIn_rdeq_q;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clock,0,0);
    VL_IN8(__PVT__reset,0,0);
    VL_OUT8(__PVT__auto_in_awready,0,0);
    VL_IN8(__PVT__auto_in_awvalid,0,0);
    VL_IN8(__PVT__auto_in_awid,3,0);
    VL_IN8(__PVT__auto_in_awsize,2,0);
    VL_IN8(__PVT__auto_in_awburst,1,0);
    VL_OUT8(__PVT__auto_in_wready,0,0);
    VL_IN8(__PVT__auto_in_wvalid,0,0);
    VL_IN8(__PVT__auto_in_wstrb,3,0);
    VL_IN8(__PVT__auto_in_wlast,0,0);
    VL_IN8(__PVT__auto_in_bready,0,0);
    VL_OUT8(__PVT__auto_in_bvalid,0,0);
    VL_OUT8(__PVT__auto_in_bid,3,0);
    VL_OUT8(__PVT__auto_in_bresp,1,0);
    VL_OUT8(__PVT__auto_in_arready,0,0);
    VL_IN8(__PVT__auto_in_arvalid,0,0);
    VL_IN8(__PVT__auto_in_arid,3,0);
    VL_IN8(__PVT__auto_in_arsize,2,0);
    VL_IN8(__PVT__auto_in_arburst,1,0);
    VL_IN8(__PVT__auto_in_rready,0,0);
    VL_OUT8(__PVT__auto_in_rvalid,0,0);
    VL_OUT8(__PVT__auto_in_rid,3,0);
    VL_OUT8(__PVT__auto_in_rresp,1,0);
    VL_OUT8(__PVT__auto_in_rlast,0,0);
    VL_IN8(__PVT__auto_out_awready,0,0);
    VL_OUT8(__PVT__auto_out_awvalid,0,0);
    VL_OUT8(__PVT__auto_out_awid,3,0);
    VL_OUT8(__PVT__auto_out_awlen,7,0);
    VL_OUT8(__PVT__auto_out_awsize,2,0);
    VL_IN8(__PVT__auto_out_wready,0,0);
    VL_OUT8(__PVT__auto_out_wvalid,0,0);
    VL_OUT8(__PVT__auto_out_wstrb,3,0);
    VL_OUT8(__PVT__auto_out_bready,0,0);
    VL_IN8(__PVT__auto_out_bvalid,0,0);
    VL_IN8(__PVT__auto_out_bid,3,0);
    VL_IN8(__PVT__auto_out_bresp,1,0);
    VL_IN8(__PVT__auto_out_arready,0,0);
    VL_OUT8(__PVT__auto_out_arvalid,0,0);
    VL_OUT8(__PVT__auto_out_arid,3,0);
    VL_OUT8(__PVT__auto_out_arlen,7,0);
    VL_OUT8(__PVT__auto_out_arsize,2,0);
    VL_OUT8(__PVT__auto_out_rready,0,0);
    VL_IN8(__PVT__auto_out_rvalid,0,0);
    VL_IN8(__PVT__auto_out_rid,3,0);
    VL_IN8(__PVT__auto_out_rresp,1,0);
    VL_IN(__PVT__auto_in_awaddr,31,0);
    VL_IN(__PVT__auto_in_wdata,31,0);
    VL_IN(__PVT__auto_in_araddr,31,0);
    VL_OUT(__PVT__auto_in_rdata,31,0);
    VL_OUT(__PVT__auto_out_awaddr,31,0);
    VL_OUT(__PVT__auto_out_wdata,31,0);
    VL_OUT(__PVT__auto_out_araddr,31,0);
    VL_IN(__PVT__auto_out_rdata,31,0);

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_AXI4Buffer(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_AXI4Buffer();
    VL_UNCOPYABLE(VysyxSoCFull_AXI4Buffer);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
