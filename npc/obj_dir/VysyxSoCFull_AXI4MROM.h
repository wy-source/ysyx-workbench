// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_AXI4MROM_H_
#define VERILATED_VYSYXSOCFULL_AXI4MROM_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;
class VysyxSoCFull_MROMHelper;


class VysyxSoCFull_AXI4MROM final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCFull_MROMHelper* __PVT__mrom;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clock,0,0);
    VL_IN8(__PVT__reset,0,0);
    VL_IN8(__PVT__auto_in_awvalid,0,0);
    VL_IN8(__PVT__auto_in_wvalid,0,0);
    VL_OUT8(__PVT__auto_in_arready,0,0);
    VL_IN8(__PVT__auto_in_arvalid,0,0);
    VL_IN8(__PVT__auto_in_arid,3,0);
    VL_IN8(__PVT__auto_in_rready,0,0);
    VL_OUT8(__PVT__auto_in_rvalid,0,0);
    VL_OUT8(__PVT__auto_in_rid,3,0);
    CData/*0:0*/ __PVT__state;
    CData/*0:0*/ __PVT___nodeIn_rid_T;
    CData/*3:0*/ __PVT__nodeIn_rid_r;
    CData/*0:0*/ __Vdly__state;
    CData/*3:0*/ __Vdly__nodeIn_rid_r;
    VL_IN(__PVT__auto_in_araddr,29,0);
    VL_OUT(__PVT__auto_in_rdata,31,0);
    IData/*31:0*/ __PVT___mrom_rdata;
    IData/*31:0*/ __PVT__nodeIn_rdata_r;
    IData/*31:0*/ __Vcellinp__mrom__raddr;
    IData/*31:0*/ __Vdly__nodeIn_rdata_r;

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_AXI4MROM(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_AXI4MROM();
    VL_UNCOPYABLE(VysyxSoCFull_AXI4MROM);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
