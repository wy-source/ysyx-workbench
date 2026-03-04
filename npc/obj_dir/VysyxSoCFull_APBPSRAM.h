// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_APBPSRAM_H_
#define VERILATED_VYSYXSOCFULL_APBPSRAM_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;
class VysyxSoCFull_psram_top_apb;


class VysyxSoCFull_APBPSRAM final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCFull_psram_top_apb* __PVT__mpsram;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clock,0,0);
    VL_IN8(__PVT__reset,0,0);
    VL_IN8(__PVT__auto_in_psel,0,0);
    VL_IN8(__PVT__auto_in_penable,0,0);
    VL_IN8(__PVT__auto_in_pwrite,0,0);
    VL_IN8(__PVT__auto_in_pprot,2,0);
    VL_IN8(__PVT__auto_in_pstrb,3,0);
    VL_OUT8(__PVT__auto_in_pready,0,0);
    VL_OUT8(__PVT__auto_in_pslverr,0,0);
    VL_OUT8(__PVT__qspi_bundle_sck,0,0);
    VL_OUT8(__PVT__qspi_bundle_ce_n,0,0);
    VL_IN8(__PVT__qspi_bundle_dio,3,0);
    CData/*3:0*/ qspi_dio__en0;
    VL_OUT8(qspi_bundle_dio__out,3,0);
    VL_OUT8(qspi_bundle_dio__en,3,0);
    CData/*3:0*/ qspi_bundle_dio__out__strong;
    CData/*3:0*/ qspi_bundle_dio__out__strong__en;
    CData/*3:0*/ qspi_bundle_dio__out__strong__out1;
    CData/*3:0*/ qspi_bundle_dio__out__strong__en1;
    VL_IN(__PVT__auto_in_paddr,31,0);
    VL_IN(__PVT__auto_in_pwdata,31,0);
    VL_OUT(__PVT__auto_in_prdata,31,0);

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_APBPSRAM(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_APBPSRAM();
    VL_UNCOPYABLE(VysyxSoCFull_APBPSRAM);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
