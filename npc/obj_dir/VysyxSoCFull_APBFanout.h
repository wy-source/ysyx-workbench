// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_APBFANOUT_H_
#define VERILATED_VYSYXSOCFULL_APBFANOUT_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;

class VysyxSoCFull_APBFanout final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(__PVT__auto_anon_in_psel,0,0);
        VL_IN8(__PVT__auto_anon_in_penable,0,0);
        VL_IN8(__PVT__auto_anon_in_pwrite,0,0);
        VL_IN8(__PVT__auto_anon_in_pprot,2,0);
        VL_IN8(__PVT__auto_anon_in_pstrb,3,0);
        VL_OUT8(__PVT__auto_anon_in_pready,0,0);
        VL_OUT8(__PVT__auto_anon_in_pslverr,0,0);
        VL_OUT8(__PVT__auto_anon_out_6_psel,0,0);
        VL_OUT8(__PVT__auto_anon_out_6_penable,0,0);
        VL_OUT8(__PVT__auto_anon_out_6_pwrite,0,0);
        VL_OUT8(__PVT__auto_anon_out_6_pprot,2,0);
        VL_OUT8(__PVT__auto_anon_out_6_pstrb,3,0);
        VL_IN8(__PVT__auto_anon_out_6_pready,0,0);
        VL_IN8(__PVT__auto_anon_out_6_pslverr,0,0);
        VL_OUT8(__PVT__auto_anon_out_5_psel,0,0);
        VL_OUT8(__PVT__auto_anon_out_5_penable,0,0);
        VL_OUT8(__PVT__auto_anon_out_5_pwrite,0,0);
        VL_OUT8(__PVT__auto_anon_out_5_pprot,2,0);
        VL_OUT8(__PVT__auto_anon_out_5_pstrb,3,0);
        VL_IN8(__PVT__auto_anon_out_5_pready,0,0);
        VL_IN8(__PVT__auto_anon_out_5_pslverr,0,0);
        VL_OUT8(__PVT__auto_anon_out_4_psel,0,0);
        VL_OUT8(__PVT__auto_anon_out_4_penable,0,0);
        VL_OUT8(__PVT__auto_anon_out_4_pwrite,0,0);
        VL_OUT8(__PVT__auto_anon_out_4_pprot,2,0);
        VL_OUT8(__PVT__auto_anon_out_4_pstrb,3,0);
        VL_IN8(__PVT__auto_anon_out_4_pready,0,0);
        VL_IN8(__PVT__auto_anon_out_4_pslverr,0,0);
        VL_OUT8(__PVT__auto_anon_out_3_psel,0,0);
        VL_OUT8(__PVT__auto_anon_out_3_penable,0,0);
        VL_OUT8(__PVT__auto_anon_out_3_pwrite,0,0);
        VL_OUT8(__PVT__auto_anon_out_3_pprot,2,0);
        VL_OUT8(__PVT__auto_anon_out_3_pstrb,3,0);
        VL_IN8(__PVT__auto_anon_out_3_pready,0,0);
        VL_IN8(__PVT__auto_anon_out_3_pslverr,0,0);
        VL_OUT8(__PVT__auto_anon_out_2_psel,0,0);
        VL_OUT8(__PVT__auto_anon_out_2_penable,0,0);
        VL_OUT8(__PVT__auto_anon_out_2_pwrite,0,0);
        VL_OUT8(__PVT__auto_anon_out_2_pprot,2,0);
        VL_OUT8(__PVT__auto_anon_out_2_pstrb,3,0);
        VL_IN8(__PVT__auto_anon_out_2_pready,0,0);
        VL_IN8(__PVT__auto_anon_out_2_pslverr,0,0);
        VL_OUT8(__PVT__auto_anon_out_1_psel,0,0);
        VL_OUT8(__PVT__auto_anon_out_1_penable,0,0);
        VL_OUT8(__PVT__auto_anon_out_1_pwrite,0,0);
        VL_OUT8(__PVT__auto_anon_out_1_pprot,2,0);
        VL_OUT8(__PVT__auto_anon_out_1_pstrb,3,0);
        VL_IN8(__PVT__auto_anon_out_1_pready,0,0);
        VL_IN8(__PVT__auto_anon_out_1_pslverr,0,0);
        VL_OUT8(__PVT__auto_anon_out_0_psel,0,0);
        VL_OUT8(__PVT__auto_anon_out_0_penable,0,0);
        VL_OUT8(__PVT__auto_anon_out_0_pwrite,0,0);
        VL_OUT8(__PVT__auto_anon_out_0_pprot,2,0);
        VL_OUT8(__PVT__auto_anon_out_0_pstrb,3,0);
        VL_IN8(__PVT__auto_anon_out_0_pready,0,0);
        VL_IN8(__PVT__auto_anon_out_0_pslverr,0,0);
        CData/*0:0*/ __PVT__sel_0;
        CData/*0:0*/ __PVT__sel_1;
        CData/*0:0*/ __PVT__sel_2;
        CData/*0:0*/ __PVT__sel_3;
        CData/*0:0*/ __PVT__sel_4;
        CData/*0:0*/ __PVT__sel_5;
        CData/*3:0*/ __PVT___sel_T_36;
        CData/*0:0*/ __PVT__sel_6;
    };
    struct {
        VL_IN(__PVT__auto_anon_in_paddr,31,0);
        VL_IN(__PVT__auto_anon_in_pwdata,31,0);
        VL_OUT(__PVT__auto_anon_in_prdata,31,0);
        VL_OUT(__PVT__auto_anon_out_6_paddr,31,0);
        VL_OUT(__PVT__auto_anon_out_6_pwdata,31,0);
        VL_IN(__PVT__auto_anon_out_6_prdata,31,0);
        VL_OUT(__PVT__auto_anon_out_5_paddr,29,0);
        VL_OUT(__PVT__auto_anon_out_5_pwdata,31,0);
        VL_IN(__PVT__auto_anon_out_5_prdata,31,0);
        VL_OUT(__PVT__auto_anon_out_4_paddr,28,0);
        VL_OUT(__PVT__auto_anon_out_4_pwdata,31,0);
        VL_IN(__PVT__auto_anon_out_4_prdata,31,0);
        VL_OUT(__PVT__auto_anon_out_3_paddr,28,0);
        VL_OUT(__PVT__auto_anon_out_3_pwdata,31,0);
        VL_IN(__PVT__auto_anon_out_3_prdata,31,0);
        VL_OUT(__PVT__auto_anon_out_2_paddr,31,0);
        VL_OUT(__PVT__auto_anon_out_2_pwdata,31,0);
        VL_IN(__PVT__auto_anon_out_2_prdata,31,0);
        VL_OUT(__PVT__auto_anon_out_1_paddr,28,0);
        VL_OUT(__PVT__auto_anon_out_1_pwdata,31,0);
        VL_IN(__PVT__auto_anon_out_1_prdata,31,0);
        VL_OUT(__PVT__auto_anon_out_0_paddr,29,0);
        VL_OUT(__PVT__auto_anon_out_0_pwdata,31,0);
        VL_IN(__PVT__auto_anon_out_0_prdata,31,0);
        IData/*16:0*/ __PVT___GEN;
        IData/*16:0*/ __PVT___GEN_0;
        IData/*16:0*/ __PVT___GEN_1;
    };

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_APBFanout(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_APBFanout();
    VL_UNCOPYABLE(VysyxSoCFull_APBFanout);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
