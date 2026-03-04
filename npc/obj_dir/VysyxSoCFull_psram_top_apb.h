// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_PSRAM_TOP_APB_H_
#define VERILATED_VYSYXSOCFULL_PSRAM_TOP_APB_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;
class VysyxSoCFull_EF_PSRAM_CTRL_wb;


class VysyxSoCFull_psram_top_apb final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCFull_EF_PSRAM_CTRL_wb* __PVT__u0;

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
    VL_OUT8(__PVT__qspi_sck,0,0);
    VL_OUT8(__PVT__qspi_ce_n,0,0);
    VL_IN8(__PVT__qspi_dio,3,0);
    CData/*3:0*/ __PVT__din;
    CData/*3:0*/ __PVT__dout;
    CData/*3:0*/ __PVT__douten;
    CData/*0:0*/ __PVT__ack;
    VL_OUT8(qspi_dio__out,3,0);
    VL_OUT8(qspi_dio__en,3,0);
    CData/*3:0*/ qspi_dio__out__strong;
    CData/*3:0*/ qspi_dio__out__strong__en;
    CData/*3:0*/ qspi_dio__out__strong__out0;
    CData/*3:0*/ qspi_dio__out__strong__en0;
    CData/*3:0*/ qspi_dio__out__strong__out1;
    CData/*3:0*/ qspi_dio__out__strong__en1;
    VL_IN(__PVT__in_paddr,31,0);
    VL_IN(__PVT__in_pwdata,31,0);
    VL_OUT(__PVT__in_prdata,31,0);

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_psram_top_apb(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_psram_top_apb();
    VL_UNCOPYABLE(VysyxSoCFull_psram_top_apb);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
