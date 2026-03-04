// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_SPI_CLGEN_H_
#define VERILATED_VYSYXSOCFULL_SPI_CLGEN_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;

class VysyxSoCFull_spi_clgen final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk_in,0,0);
    VL_IN8(__PVT__rst,0,0);
    VL_IN8(__PVT__go,0,0);
    VL_IN8(__PVT__enable,0,0);
    VL_IN8(__PVT__last_clk,0,0);
    VL_OUT8(__PVT__clk_out,0,0);
    VL_OUT8(__PVT__pos_edge,0,0);
    VL_OUT8(__PVT__neg_edge,0,0);
    CData/*0:0*/ __PVT__cnt_zero;
    CData/*0:0*/ __PVT__cnt_one;
    CData/*0:0*/ __Vdly__clk_out;
    CData/*0:0*/ __Vdly__pos_edge;
    CData/*0:0*/ __Vdly__neg_edge;
    VL_IN16(__PVT__divider,15,0);
    SData/*15:0*/ __PVT__cnt;
    SData/*15:0*/ __Vdly__cnt;

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_spi_clgen(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_spi_clgen();
    VL_UNCOPYABLE(VysyxSoCFull_spi_clgen);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
