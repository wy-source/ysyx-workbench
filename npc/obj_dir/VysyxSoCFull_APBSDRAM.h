// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_APBSDRAM_H_
#define VERILATED_VYSYXSOCFULL_APBSDRAM_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;
class VysyxSoCFull_sdram_top_apb;


class VysyxSoCFull_APBSDRAM final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCFull_sdram_top_apb* __PVT__msdram;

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
    VL_OUT8(__PVT__sdram_bundle_clk,0,0);
    VL_OUT8(__PVT__sdram_bundle_cke,0,0);
    VL_OUT8(__PVT__sdram_bundle_cs0,0,0);
    VL_OUT8(__PVT__sdram_bundle_cs1,0,0);
    VL_OUT8(__PVT__sdram_bundle_ras,0,0);
    VL_OUT8(__PVT__sdram_bundle_cas,0,0);
    VL_OUT8(__PVT__sdram_bundle_we,0,0);
    VL_OUT8(__PVT__sdram_bundle_ba,1,0);
    VL_OUT8(__PVT__sdram_bundle_dqm,3,0);
    VL_OUT16(__PVT__sdram_bundle_a,12,0);
    VL_IN16(__PVT__sdram_bundle_dq0,15,0);
    VL_IN16(__PVT__sdram_bundle_dq1,15,0);
    SData/*15:0*/ sdram_dq0__en0;
    SData/*15:0*/ sdram_dq1__en1;
    VL_OUT16(sdram_bundle_dq1__out,15,0);
    VL_OUT16(sdram_bundle_dq1__en,15,0);
    SData/*15:0*/ sdram_bundle_dq1__out__strong;
    SData/*15:0*/ sdram_bundle_dq1__out__strong__en;
    SData/*15:0*/ sdram_bundle_dq1__out__strong__out2;
    SData/*15:0*/ sdram_bundle_dq1__out__strong__en2;
    VL_OUT16(sdram_bundle_dq0__out,15,0);
    VL_OUT16(sdram_bundle_dq0__en,15,0);
    SData/*15:0*/ sdram_bundle_dq0__out__strong;
    SData/*15:0*/ sdram_bundle_dq0__out__strong__en;
    SData/*15:0*/ sdram_bundle_dq0__out__strong__out3;
    SData/*15:0*/ sdram_bundle_dq0__out__strong__en3;
    VL_IN(__PVT__auto_in_paddr,31,0);
    VL_IN(__PVT__auto_in_pwdata,31,0);
    VL_OUT(__PVT__auto_in_prdata,31,0);

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_APBSDRAM(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_APBSDRAM();
    VL_UNCOPYABLE(VysyxSoCFull_APBSDRAM);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
