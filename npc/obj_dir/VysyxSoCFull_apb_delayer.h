// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_APB_DELAYER_H_
#define VERILATED_VYSYXSOCFULL_APB_DELAYER_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;

class VysyxSoCFull_apb_delayer final : public VerilatedModule {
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
    VL_OUT8(__PVT__out_psel,0,0);
    VL_OUT8(__PVT__out_penable,0,0);
    VL_OUT8(__PVT__out_pprot,2,0);
    VL_OUT8(__PVT__out_pwrite,0,0);
    VL_OUT8(__PVT__out_pstrb,3,0);
    VL_IN8(__PVT__out_pready,0,0);
    VL_IN8(__PVT__out_pslverr,0,0);
    VL_IN(__PVT__in_paddr,31,0);
    VL_IN(__PVT__in_pwdata,31,0);
    VL_OUT(__PVT__in_prdata,31,0);
    VL_OUT(__PVT__out_paddr,31,0);
    VL_OUT(__PVT__out_pwdata,31,0);
    VL_IN(__PVT__out_prdata,31,0);

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_apb_delayer(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_apb_delayer();
    VL_UNCOPYABLE(VysyxSoCFull_apb_delayer);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
