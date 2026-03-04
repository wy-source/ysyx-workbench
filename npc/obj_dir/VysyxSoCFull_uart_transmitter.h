// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_UART_TRANSMITTER_H_
#define VERILATED_VYSYXSOCFULL_UART_TRANSMITTER_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;
class VysyxSoCFull_uart_tfifo;


class VysyxSoCFull_uart_transmitter final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCFull_uart_tfifo* __PVT__fifo_tx;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__wb_rst_i,0,0);
    VL_IN8(__PVT__lcr,7,0);
    VL_IN8(__PVT__tf_push,0,0);
    VL_IN8(__PVT__wb_dat_i,7,0);
    VL_IN8(__PVT__enable,0,0);
    VL_OUT8(__PVT__stx_pad_o,0,0);
    VL_OUT8(__PVT__tstate,2,0);
    VL_OUT8(__PVT__tf_count,4,0);
    VL_IN8(__PVT__tx_reset,0,0);
    VL_IN8(__PVT__lsr_mask,0,0);
    CData/*4:0*/ __PVT__counter;
    CData/*2:0*/ __PVT__bit_counter;
    CData/*6:0*/ __PVT__shift_out;
    CData/*0:0*/ __PVT__stx_o_tmp;
    CData/*0:0*/ __PVT__parity_xor;
    CData/*0:0*/ __PVT__tf_pop;
    CData/*0:0*/ __PVT__bit_out;
    CData/*7:0*/ __PVT__tf_data_in;
    CData/*7:0*/ __PVT__tf_data_out;
    CData/*0:0*/ __PVT__tf_overrun;
    CData/*2:0*/ __Vdly__tstate;
    CData/*0:0*/ __Vdly__stx_o_tmp;
    CData/*4:0*/ __Vdly__counter;
    CData/*6:0*/ __Vdly__shift_out;
    CData/*0:0*/ __Vdly__bit_out;
    CData/*0:0*/ __Vdly__parity_xor;
    CData/*0:0*/ __Vdly__tf_pop;
    CData/*2:0*/ __Vdly__bit_counter;

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_uart_transmitter(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_uart_transmitter();
    VL_UNCOPYABLE(VysyxSoCFull_uart_transmitter);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
