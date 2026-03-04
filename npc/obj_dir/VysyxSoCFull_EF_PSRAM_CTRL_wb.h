// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_EF_PSRAM_CTRL_WB_H_
#define VERILATED_VYSYXSOCFULL_EF_PSRAM_CTRL_WB_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;
class VysyxSoCFull_PSRAM_READER;
class VysyxSoCFull_PSRAM_WRITER;


class VysyxSoCFull_EF_PSRAM_CTRL_wb final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCFull_PSRAM_READER* __PVT__MR;
    VysyxSoCFull_PSRAM_WRITER* __PVT__MW;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk_i,0,0);
    VL_IN8(__PVT__rst_i,0,0);
    CData/*0:0*/ __PVT__mi_sck;
    VL_IN8(__PVT__sel_i,3,0);
    VL_IN8(__PVT__cyc_i,0,0);
    VL_IN8(__PVT__stb_i,0,0);
    VL_OUT8(__PVT__ack_o,0,0);
    VL_IN8(__PVT__we_i,0,0);
    VL_OUT8(__PVT__sck,0,0);
    VL_OUT8(__PVT__ce_n,0,0);
    VL_IN8(__PVT__din,3,0);
    VL_OUT8(__PVT__dout,3,0);
    VL_OUT8(__PVT__douten,3,0);
    CData/*0:0*/ __PVT__mr_sck;
    CData/*0:0*/ __PVT__mr_ce_n;
    CData/*3:0*/ __PVT__mr_din;
    CData/*3:0*/ __PVT__mr_dout;
    CData/*0:0*/ __PVT__mr_doe;
    CData/*0:0*/ __PVT__mw_sck;
    CData/*0:0*/ __PVT__mw_ce_n;
    CData/*3:0*/ __PVT__mw_din;
    CData/*3:0*/ __PVT__mw_dout;
    CData/*0:0*/ __PVT__mw_doe;
    CData/*0:0*/ __PVT__mr_rd;
    CData/*0:0*/ __PVT__mr_done;
    CData/*0:0*/ __PVT__mw_wr;
    CData/*0:0*/ __PVT__mw_done;
    CData/*0:0*/ __PVT__wb_valid;
    CData/*0:0*/ __PVT__wb_we;
    CData/*0:0*/ __PVT__wb_re;
    CData/*1:0*/ __PVT__state;
    CData/*1:0*/ __PVT__nstate;
    CData/*3:0*/ __PVT__init_cnt;
    CData/*0:0*/ __PVT__init_done;
    CData/*7:0*/ __PVT__init_cmd;
    CData/*0:0*/ __PVT__mi_ce_n;
    CData/*3:0*/ __PVT__mi_dout;
    CData/*0:0*/ __PVT__mi_doe;
    CData/*2:0*/ __PVT__size;
    CData/*7:0*/ __PVT__byte0;
    CData/*7:0*/ __PVT__byte1;
    CData/*7:0*/ __PVT__byte2;
    CData/*7:0*/ __PVT__byte3;
    CData/*0:0*/ __Vcellinp__MR__rst_n;
    CData/*0:0*/ __Vcellinp__MW__rst_n;
    CData/*1:0*/ __Vdly__state;
    CData/*0:0*/ __Vdly__mi_sck;
    CData/*3:0*/ __Vdly__init_cnt;
    VL_IN(__PVT__adr_i,31,0);
    VL_IN(__PVT__dat_i,31,0);
    VL_OUT(__PVT__dat_o,31,0);
    IData/*31:0*/ __PVT__wdata;
    IData/*23:0*/ __Vcellinp__MR__addr;
    IData/*23:0*/ __Vcellinp__MW__addr;

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_EF_PSRAM_CTRL_wb(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_EF_PSRAM_CTRL_wb();
    VL_UNCOPYABLE(VysyxSoCFull_EF_PSRAM_CTRL_wb);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
