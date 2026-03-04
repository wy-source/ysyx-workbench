// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_PSRAM_WRITER_H_
#define VERILATED_VYSYXSOCFULL_PSRAM_WRITER_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;

class VysyxSoCFull_PSRAM_WRITER final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst_n,0,0);
    VL_IN8(__PVT__size,2,0);
    VL_IN8(__PVT__wr,0,0);
    VL_OUT8(__PVT__done,0,0);
    VL_OUT8(__PVT__sck,0,0);
    VL_OUT8(__PVT__ce_n,0,0);
    VL_IN8(__PVT__din,3,0);
    VL_OUT8(__PVT__dout,3,0);
    VL_OUT8(__PVT__douten,0,0);
    CData/*7:0*/ __PVT__FINAL_COUNT;
    CData/*0:0*/ __PVT__state;
    CData/*0:0*/ __PVT__nstate;
    CData/*7:0*/ __PVT__counter;
    CData/*7:0*/ __PVT__CMD_38H;
    CData/*0:0*/ __Vdly__state;
    CData/*0:0*/ __Vdly__sck;
    CData/*0:0*/ __Vdly__ce_n;
    CData/*7:0*/ __Vdly__counter;
    VL_IN(__PVT__addr,23,0);
    VL_IN(__PVT__line,31,0);
    IData/*23:0*/ __PVT__saddr;
    IData/*23:0*/ __Vdly__saddr;

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_PSRAM_WRITER(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_PSRAM_WRITER();
    VL_UNCOPYABLE(VysyxSoCFull_PSRAM_WRITER);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
