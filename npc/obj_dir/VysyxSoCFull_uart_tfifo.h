// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_UART_TFIFO_H_
#define VERILATED_VYSYXSOCFULL_UART_TFIFO_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;
class VysyxSoCFull_raminfr;


class VysyxSoCFull_uart_tfifo final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCFull_raminfr* __PVT__tfifo;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__wb_rst_i,0,0);
    VL_IN8(__PVT__data_in,7,0);
    VL_OUT8(__PVT__data_out,7,0);
    VL_IN8(__PVT__push,0,0);
    VL_IN8(__PVT__pop,0,0);
    VL_OUT8(__PVT__overrun,0,0);
    VL_OUT8(__PVT__count,4,0);
    VL_IN8(__PVT__fifo_reset,0,0);
    VL_IN8(__PVT__reset_status,0,0);
    CData/*3:0*/ __PVT__top;
    CData/*3:0*/ __PVT__bottom;
    CData/*3:0*/ __PVT__top_plus_1;
    CData/*3:0*/ __Vdly__top;
    CData/*3:0*/ __Vdly__bottom;
    CData/*4:0*/ __Vdly__count;
    CData/*0:0*/ __Vdly__overrun;

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_uart_tfifo(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_uart_tfifo();
    VL_UNCOPYABLE(VysyxSoCFull_uart_tfifo);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
