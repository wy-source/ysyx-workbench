// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_UART_RFIFO__FB_H_
#define VERILATED_VYSYXSOCFULL_UART_RFIFO__FB_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;
class VysyxSoCFull_raminfr;


class VysyxSoCFull_uart_rfifo__Fb final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCFull_raminfr* __PVT__rfifo;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__wb_rst_i,0,0);
    VL_IN8(__PVT__push,0,0);
    VL_IN8(__PVT__pop,0,0);
    VL_OUT8(__PVT__overrun,0,0);
    VL_OUT8(__PVT__count,4,0);
    VL_OUT8(__PVT__error_bit,0,0);
    VL_IN8(__PVT__fifo_reset,0,0);
    VL_IN8(__PVT__reset_status,0,0);
    CData/*7:0*/ __PVT__data8_out;
    CData/*3:0*/ __PVT__top;
    CData/*3:0*/ __PVT__bottom;
    CData/*3:0*/ __PVT__top_plus_1;
    CData/*7:0*/ __Vcellinp__rfifo__di;
    CData/*2:0*/ __PVT__word0;
    CData/*2:0*/ __PVT__word1;
    CData/*2:0*/ __PVT__word2;
    CData/*2:0*/ __PVT__word3;
    CData/*2:0*/ __PVT__word4;
    CData/*2:0*/ __PVT__word5;
    CData/*2:0*/ __PVT__word6;
    CData/*2:0*/ __PVT__word7;
    CData/*2:0*/ __PVT__word8;
    CData/*2:0*/ __PVT__word9;
    CData/*2:0*/ __PVT__word10;
    CData/*2:0*/ __PVT__word11;
    CData/*2:0*/ __PVT__word12;
    CData/*2:0*/ __PVT__word13;
    CData/*2:0*/ __PVT__word14;
    CData/*2:0*/ __PVT__word15;
    CData/*3:0*/ __Vdly__top;
    CData/*3:0*/ __Vdly__bottom;
    CData/*4:0*/ __Vdly__count;
    CData/*0:0*/ __Vdlyvset__fifo__v0;
    CData/*0:0*/ __Vdlyvset__fifo__v16;
    CData/*3:0*/ __Vdlyvdim0__fifo__v32;
    CData/*2:0*/ __Vdlyvval__fifo__v32;
    CData/*0:0*/ __Vdlyvset__fifo__v32;
    CData/*3:0*/ __Vdlyvdim0__fifo__v33;
    CData/*0:0*/ __Vdlyvset__fifo__v33;
    CData/*3:0*/ __Vdlyvdim0__fifo__v34;
    CData/*2:0*/ __Vdlyvval__fifo__v34;
    CData/*0:0*/ __Vdlyvset__fifo__v34;
    CData/*0:0*/ __Vdly__overrun;
    VL_IN16(__PVT__data_in,10,0);
    VL_OUT16(__PVT__data_out,10,0);
    VlUnpacked<CData/*2:0*/, 16> __PVT__fifo;

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_uart_rfifo__Fb(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_uart_rfifo__Fb();
    VL_UNCOPYABLE(VysyxSoCFull_uart_rfifo__Fb);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
