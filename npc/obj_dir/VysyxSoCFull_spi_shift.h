// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_SPI_SHIFT_H_
#define VERILATED_VYSYXSOCFULL_SPI_SHIFT_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;

class VysyxSoCFull_spi_shift final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst,0,0);
    VL_IN8(__PVT__latch,3,0);
    VL_IN8(__PVT__byte_sel,3,0);
    VL_IN8(__PVT__len,6,0);
    VL_IN8(__PVT__lsb,0,0);
    VL_IN8(__PVT__go,0,0);
    VL_IN8(__PVT__pos_edge,0,0);
    VL_IN8(__PVT__neg_edge,0,0);
    VL_IN8(__PVT__rx_negedge,0,0);
    VL_IN8(__PVT__tx_negedge,0,0);
    VL_OUT8(__PVT__tip,0,0);
    VL_OUT8(__PVT__last,0,0);
    VL_IN8(__PVT__s_clk,0,0);
    VL_IN8(__PVT__s_in,0,0);
    VL_OUT8(__PVT__s_out,0,0);
    CData/*7:0*/ __PVT__cnt;
    CData/*7:0*/ __PVT__tx_bit_pos;
    CData/*7:0*/ __PVT__rx_bit_pos;
    CData/*0:0*/ __PVT__rx_clk;
    CData/*0:0*/ __PVT__tx_clk;
    CData/*7:0*/ __Vdly__cnt;
    CData/*0:0*/ __Vdly__tip;
    CData/*0:0*/ __Vdly__s_out;
    VL_IN(__PVT__p_in,31,0);
    VL_OUTW(__PVT__p_out,127,0,4);
    VlWide<4>/*127:0*/ __PVT__data;
    VlWide<4>/*127:0*/ __Vdly__data;

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_spi_shift(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_spi_shift();
    VL_UNCOPYABLE(VysyxSoCFull_spi_shift);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
