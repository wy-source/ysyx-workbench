// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_AXI4USERYANKER_H_
#define VERILATED_VYSYXSOCFULL_AXI4USERYANKER_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;
class VysyxSoCFull_Queue1_BundleMap;


class VysyxSoCFull_AXI4UserYanker final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCFull_Queue1_BundleMap* __PVT__Queue1_BundleMap;
    VysyxSoCFull_Queue1_BundleMap* __PVT__Queue1_BundleMap_1;
    VysyxSoCFull_Queue1_BundleMap* __PVT__Queue1_BundleMap_2;
    VysyxSoCFull_Queue1_BundleMap* __PVT__Queue1_BundleMap_3;
    VysyxSoCFull_Queue1_BundleMap* __PVT__Queue1_BundleMap_4;
    VysyxSoCFull_Queue1_BundleMap* __PVT__Queue1_BundleMap_5;
    VysyxSoCFull_Queue1_BundleMap* __PVT__Queue1_BundleMap_6;
    VysyxSoCFull_Queue1_BundleMap* __PVT__Queue1_BundleMap_7;
    VysyxSoCFull_Queue1_BundleMap* __PVT__Queue1_BundleMap_8;
    VysyxSoCFull_Queue1_BundleMap* __PVT__Queue1_BundleMap_9;
    VysyxSoCFull_Queue1_BundleMap* __PVT__Queue1_BundleMap_10;
    VysyxSoCFull_Queue1_BundleMap* __PVT__Queue1_BundleMap_11;
    VysyxSoCFull_Queue1_BundleMap* __PVT__Queue1_BundleMap_12;
    VysyxSoCFull_Queue1_BundleMap* __PVT__Queue1_BundleMap_13;
    VysyxSoCFull_Queue1_BundleMap* __PVT__Queue1_BundleMap_14;
    VysyxSoCFull_Queue1_BundleMap* __PVT__Queue1_BundleMap_15;
    VysyxSoCFull_Queue1_BundleMap* __PVT__Queue1_BundleMap_16;
    VysyxSoCFull_Queue1_BundleMap* __PVT__Queue1_BundleMap_17;
    VysyxSoCFull_Queue1_BundleMap* __PVT__Queue1_BundleMap_18;
    VysyxSoCFull_Queue1_BundleMap* __PVT__Queue1_BundleMap_19;
    VysyxSoCFull_Queue1_BundleMap* __PVT__Queue1_BundleMap_20;
    VysyxSoCFull_Queue1_BundleMap* __PVT__Queue1_BundleMap_21;
    VysyxSoCFull_Queue1_BundleMap* __PVT__Queue1_BundleMap_22;
    VysyxSoCFull_Queue1_BundleMap* __PVT__Queue1_BundleMap_23;
    VysyxSoCFull_Queue1_BundleMap* __PVT__Queue1_BundleMap_24;
    VysyxSoCFull_Queue1_BundleMap* __PVT__Queue1_BundleMap_25;
    VysyxSoCFull_Queue1_BundleMap* __PVT__Queue1_BundleMap_26;
    VysyxSoCFull_Queue1_BundleMap* __PVT__Queue1_BundleMap_27;
    VysyxSoCFull_Queue1_BundleMap* __PVT__Queue1_BundleMap_28;
    VysyxSoCFull_Queue1_BundleMap* __PVT__Queue1_BundleMap_29;
    VysyxSoCFull_Queue1_BundleMap* __PVT__Queue1_BundleMap_30;
    VysyxSoCFull_Queue1_BundleMap* __PVT__Queue1_BundleMap_31;

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(__PVT__clock,0,0);
        VL_IN8(__PVT__reset,0,0);
        VL_OUT8(__PVT__auto_in_awready,0,0);
        VL_IN8(__PVT__auto_in_awvalid,0,0);
        VL_IN8(__PVT__auto_in_awid,3,0);
        VL_IN8(__PVT__auto_in_awsize,2,0);
        VL_IN8(__PVT__auto_in_awburst,1,0);
        VL_IN8(__PVT__auto_in_awecho_real_last,0,0);
        VL_OUT8(__PVT__auto_in_wready,0,0);
        VL_IN8(__PVT__auto_in_wvalid,0,0);
        VL_IN8(__PVT__auto_in_wstrb,3,0);
        VL_IN8(__PVT__auto_in_wlast,0,0);
        VL_IN8(__PVT__auto_in_bready,0,0);
        VL_OUT8(__PVT__auto_in_bvalid,0,0);
        VL_OUT8(__PVT__auto_in_bid,3,0);
        VL_OUT8(__PVT__auto_in_bresp,1,0);
        VL_OUT8(__PVT__auto_in_becho_real_last,0,0);
        VL_OUT8(__PVT__auto_in_arready,0,0);
        VL_IN8(__PVT__auto_in_arvalid,0,0);
        VL_IN8(__PVT__auto_in_arid,3,0);
        VL_IN8(__PVT__auto_in_arsize,2,0);
        VL_IN8(__PVT__auto_in_arburst,1,0);
        VL_IN8(__PVT__auto_in_arecho_real_last,0,0);
        VL_IN8(__PVT__auto_in_rready,0,0);
        VL_OUT8(__PVT__auto_in_rvalid,0,0);
        VL_OUT8(__PVT__auto_in_rid,3,0);
        VL_OUT8(__PVT__auto_in_rresp,1,0);
        VL_OUT8(__PVT__auto_in_recho_real_last,0,0);
        VL_OUT8(__PVT__auto_in_rlast,0,0);
        VL_IN8(__PVT__auto_out_awready,0,0);
        VL_OUT8(__PVT__auto_out_awvalid,0,0);
        VL_OUT8(__PVT__auto_out_awid,3,0);
        VL_OUT8(__PVT__auto_out_awsize,2,0);
        VL_OUT8(__PVT__auto_out_awburst,1,0);
        VL_IN8(__PVT__auto_out_wready,0,0);
        VL_OUT8(__PVT__auto_out_wvalid,0,0);
        VL_OUT8(__PVT__auto_out_wstrb,3,0);
        VL_OUT8(__PVT__auto_out_wlast,0,0);
        VL_OUT8(__PVT__auto_out_bready,0,0);
        VL_IN8(__PVT__auto_out_bvalid,0,0);
        VL_IN8(__PVT__auto_out_bid,3,0);
        VL_IN8(__PVT__auto_out_bresp,1,0);
        VL_IN8(__PVT__auto_out_arready,0,0);
        VL_OUT8(__PVT__auto_out_arvalid,0,0);
        VL_OUT8(__PVT__auto_out_arid,3,0);
        VL_OUT8(__PVT__auto_out_arsize,2,0);
        VL_OUT8(__PVT__auto_out_arburst,1,0);
        VL_OUT8(__PVT__auto_out_rready,0,0);
        VL_IN8(__PVT__auto_out_rvalid,0,0);
        VL_IN8(__PVT__auto_out_rid,3,0);
        VL_IN8(__PVT__auto_out_rresp,1,0);
        VL_IN8(__PVT__auto_out_rlast,0,0);
        CData/*0:0*/ __PVT___Queue1_BundleMap_31_io_enq_ready;
        CData/*0:0*/ __PVT___Queue1_BundleMap_31_io_deq_valid;
        CData/*0:0*/ __PVT___Queue1_BundleMap_31_io_deq_bits_real_last;
        CData/*0:0*/ __PVT___Queue1_BundleMap_30_io_enq_ready;
        CData/*0:0*/ __PVT___Queue1_BundleMap_30_io_deq_valid;
        CData/*0:0*/ __PVT___Queue1_BundleMap_30_io_deq_bits_real_last;
        CData/*0:0*/ __PVT___Queue1_BundleMap_29_io_enq_ready;
        CData/*0:0*/ __PVT___Queue1_BundleMap_29_io_deq_valid;
        CData/*0:0*/ __PVT___Queue1_BundleMap_29_io_deq_bits_real_last;
        CData/*0:0*/ __PVT___Queue1_BundleMap_28_io_enq_ready;
        CData/*0:0*/ __PVT___Queue1_BundleMap_28_io_deq_valid;
        CData/*0:0*/ __PVT___Queue1_BundleMap_28_io_deq_bits_real_last;
    };
    struct {
        CData/*0:0*/ __PVT___Queue1_BundleMap_27_io_enq_ready;
        CData/*0:0*/ __PVT___Queue1_BundleMap_27_io_deq_valid;
        CData/*0:0*/ __PVT___Queue1_BundleMap_27_io_deq_bits_real_last;
        CData/*0:0*/ __PVT___Queue1_BundleMap_26_io_enq_ready;
        CData/*0:0*/ __PVT___Queue1_BundleMap_26_io_deq_valid;
        CData/*0:0*/ __PVT___Queue1_BundleMap_26_io_deq_bits_real_last;
        CData/*0:0*/ __PVT___Queue1_BundleMap_25_io_enq_ready;
        CData/*0:0*/ __PVT___Queue1_BundleMap_25_io_deq_valid;
        CData/*0:0*/ __PVT___Queue1_BundleMap_25_io_deq_bits_real_last;
        CData/*0:0*/ __PVT___Queue1_BundleMap_24_io_enq_ready;
        CData/*0:0*/ __PVT___Queue1_BundleMap_24_io_deq_valid;
        CData/*0:0*/ __PVT___Queue1_BundleMap_24_io_deq_bits_real_last;
        CData/*0:0*/ __PVT___Queue1_BundleMap_23_io_enq_ready;
        CData/*0:0*/ __PVT___Queue1_BundleMap_23_io_deq_valid;
        CData/*0:0*/ __PVT___Queue1_BundleMap_23_io_deq_bits_real_last;
        CData/*0:0*/ __PVT___Queue1_BundleMap_22_io_enq_ready;
        CData/*0:0*/ __PVT___Queue1_BundleMap_22_io_deq_valid;
        CData/*0:0*/ __PVT___Queue1_BundleMap_22_io_deq_bits_real_last;
        CData/*0:0*/ __PVT___Queue1_BundleMap_21_io_enq_ready;
        CData/*0:0*/ __PVT___Queue1_BundleMap_21_io_deq_valid;
        CData/*0:0*/ __PVT___Queue1_BundleMap_21_io_deq_bits_real_last;
        CData/*0:0*/ __PVT___Queue1_BundleMap_20_io_enq_ready;
        CData/*0:0*/ __PVT___Queue1_BundleMap_20_io_deq_valid;
        CData/*0:0*/ __PVT___Queue1_BundleMap_20_io_deq_bits_real_last;
        CData/*0:0*/ __PVT___Queue1_BundleMap_19_io_enq_ready;
        CData/*0:0*/ __PVT___Queue1_BundleMap_19_io_deq_valid;
        CData/*0:0*/ __PVT___Queue1_BundleMap_19_io_deq_bits_real_last;
        CData/*0:0*/ __PVT___Queue1_BundleMap_18_io_enq_ready;
        CData/*0:0*/ __PVT___Queue1_BundleMap_18_io_deq_valid;
        CData/*0:0*/ __PVT___Queue1_BundleMap_18_io_deq_bits_real_last;
        CData/*0:0*/ __PVT___Queue1_BundleMap_17_io_enq_ready;
        CData/*0:0*/ __PVT___Queue1_BundleMap_17_io_deq_valid;
        CData/*0:0*/ __PVT___Queue1_BundleMap_17_io_deq_bits_real_last;
        CData/*0:0*/ __PVT___Queue1_BundleMap_16_io_enq_ready;
        CData/*0:0*/ __PVT___Queue1_BundleMap_16_io_deq_valid;
        CData/*0:0*/ __PVT___Queue1_BundleMap_16_io_deq_bits_real_last;
        CData/*0:0*/ __PVT___Queue1_BundleMap_15_io_enq_ready;
        CData/*0:0*/ __PVT___Queue1_BundleMap_15_io_deq_valid;
        CData/*0:0*/ __PVT___Queue1_BundleMap_15_io_deq_bits_real_last;
        CData/*0:0*/ __PVT___Queue1_BundleMap_14_io_enq_ready;
        CData/*0:0*/ __PVT___Queue1_BundleMap_14_io_deq_valid;
        CData/*0:0*/ __PVT___Queue1_BundleMap_14_io_deq_bits_real_last;
        CData/*0:0*/ __PVT___Queue1_BundleMap_13_io_enq_ready;
        CData/*0:0*/ __PVT___Queue1_BundleMap_13_io_deq_valid;
        CData/*0:0*/ __PVT___Queue1_BundleMap_13_io_deq_bits_real_last;
        CData/*0:0*/ __PVT___Queue1_BundleMap_12_io_enq_ready;
        CData/*0:0*/ __PVT___Queue1_BundleMap_12_io_deq_valid;
        CData/*0:0*/ __PVT___Queue1_BundleMap_12_io_deq_bits_real_last;
        CData/*0:0*/ __PVT___Queue1_BundleMap_11_io_enq_ready;
        CData/*0:0*/ __PVT___Queue1_BundleMap_11_io_deq_valid;
        CData/*0:0*/ __PVT___Queue1_BundleMap_11_io_deq_bits_real_last;
        CData/*0:0*/ __PVT___Queue1_BundleMap_10_io_enq_ready;
        CData/*0:0*/ __PVT___Queue1_BundleMap_10_io_deq_valid;
        CData/*0:0*/ __PVT___Queue1_BundleMap_10_io_deq_bits_real_last;
        CData/*0:0*/ __PVT___Queue1_BundleMap_9_io_enq_ready;
        CData/*0:0*/ __PVT___Queue1_BundleMap_9_io_deq_valid;
        CData/*0:0*/ __PVT___Queue1_BundleMap_9_io_deq_bits_real_last;
        CData/*0:0*/ __PVT___Queue1_BundleMap_8_io_enq_ready;
        CData/*0:0*/ __PVT___Queue1_BundleMap_8_io_deq_valid;
        CData/*0:0*/ __PVT___Queue1_BundleMap_8_io_deq_bits_real_last;
        CData/*0:0*/ __PVT___Queue1_BundleMap_7_io_enq_ready;
        CData/*0:0*/ __PVT___Queue1_BundleMap_7_io_deq_valid;
        CData/*0:0*/ __PVT___Queue1_BundleMap_7_io_deq_bits_real_last;
        CData/*0:0*/ __PVT___Queue1_BundleMap_6_io_enq_ready;
    };
    struct {
        CData/*0:0*/ __PVT___Queue1_BundleMap_6_io_deq_valid;
        CData/*0:0*/ __PVT___Queue1_BundleMap_6_io_deq_bits_real_last;
        CData/*0:0*/ __PVT___Queue1_BundleMap_5_io_enq_ready;
        CData/*0:0*/ __PVT___Queue1_BundleMap_5_io_deq_valid;
        CData/*0:0*/ __PVT___Queue1_BundleMap_5_io_deq_bits_real_last;
        CData/*0:0*/ __PVT___Queue1_BundleMap_4_io_enq_ready;
        CData/*0:0*/ __PVT___Queue1_BundleMap_4_io_deq_valid;
        CData/*0:0*/ __PVT___Queue1_BundleMap_4_io_deq_bits_real_last;
        CData/*0:0*/ __PVT___Queue1_BundleMap_3_io_enq_ready;
        CData/*0:0*/ __PVT___Queue1_BundleMap_3_io_deq_valid;
        CData/*0:0*/ __PVT___Queue1_BundleMap_3_io_deq_bits_real_last;
        CData/*0:0*/ __PVT___Queue1_BundleMap_2_io_enq_ready;
        CData/*0:0*/ __PVT___Queue1_BundleMap_2_io_deq_valid;
        CData/*0:0*/ __PVT___Queue1_BundleMap_2_io_deq_bits_real_last;
        CData/*0:0*/ __PVT___Queue1_BundleMap_1_io_enq_ready;
        CData/*0:0*/ __PVT___Queue1_BundleMap_1_io_deq_valid;
        CData/*0:0*/ __PVT___Queue1_BundleMap_1_io_deq_bits_real_last;
        CData/*0:0*/ __PVT___Queue1_BundleMap_io_enq_ready;
        CData/*0:0*/ __PVT___Queue1_BundleMap_io_deq_valid;
        CData/*0:0*/ __PVT___Queue1_BundleMap_io_deq_bits_real_last;
        CData/*0:0*/ __PVT___GEN_1;
        CData/*0:0*/ __PVT___GEN_2;
        CData/*0:0*/ __PVT___GEN_7;
        CData/*0:0*/ __PVT___GEN_8;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap__io_deq_ready;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap__io_enq_valid;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_1__io_deq_ready;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_1__io_enq_valid;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_2__io_deq_ready;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_2__io_enq_valid;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_3__io_deq_ready;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_3__io_enq_valid;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_4__io_deq_ready;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_4__io_enq_valid;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_5__io_deq_ready;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_5__io_enq_valid;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_6__io_deq_ready;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_6__io_enq_valid;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_7__io_deq_ready;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_7__io_enq_valid;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_8__io_deq_ready;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_8__io_enq_valid;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_9__io_deq_ready;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_9__io_enq_valid;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_10__io_deq_ready;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_10__io_enq_valid;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_11__io_deq_ready;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_11__io_enq_valid;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_12__io_deq_ready;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_12__io_enq_valid;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_13__io_deq_ready;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_13__io_enq_valid;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_14__io_deq_ready;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_14__io_enq_valid;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_15__io_deq_ready;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_15__io_enq_valid;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_16__io_deq_ready;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_16__io_enq_valid;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_17__io_deq_ready;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_17__io_enq_valid;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_18__io_deq_ready;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_18__io_enq_valid;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_19__io_deq_ready;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_19__io_enq_valid;
    };
    struct {
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_20__io_deq_ready;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_20__io_enq_valid;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_21__io_deq_ready;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_21__io_enq_valid;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_22__io_deq_ready;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_22__io_enq_valid;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_23__io_deq_ready;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_23__io_enq_valid;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_24__io_deq_ready;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_24__io_enq_valid;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_25__io_deq_ready;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_25__io_enq_valid;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_26__io_deq_ready;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_26__io_enq_valid;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_27__io_deq_ready;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_27__io_enq_valid;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_28__io_deq_ready;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_28__io_enq_valid;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_29__io_deq_ready;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_29__io_enq_valid;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_30__io_deq_ready;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_30__io_enq_valid;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_31__io_deq_ready;
        CData/*0:0*/ __Vcellinp__Queue1_BundleMap_31__io_enq_valid;
        SData/*15:0*/ __PVT___GEN;
        SData/*15:0*/ __PVT___GEN_0;
        SData/*15:0*/ __PVT___arsel_T_1;
        SData/*15:0*/ __PVT___rsel_T_1;
        SData/*15:0*/ __PVT___GEN_3;
        SData/*15:0*/ __PVT___GEN_6;
        SData/*15:0*/ __PVT___awsel_T_1;
        SData/*15:0*/ __PVT___bsel_T_1;
        SData/*15:0*/ __PVT__unnamedblk1__DOT___GEN_4;
        SData/*15:0*/ __PVT__unnamedblk1__DOT___GEN_5;
        VL_IN(__PVT__auto_in_awaddr,31,0);
        VL_IN(__PVT__auto_in_wdata,31,0);
        VL_IN(__PVT__auto_in_araddr,31,0);
        VL_OUT(__PVT__auto_in_rdata,31,0);
        VL_OUT(__PVT__auto_out_awaddr,31,0);
        VL_OUT(__PVT__auto_out_wdata,31,0);
        VL_OUT(__PVT__auto_out_araddr,31,0);
        VL_IN(__PVT__auto_out_rdata,31,0);
    };

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_AXI4UserYanker(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_AXI4UserYanker();
    VL_UNCOPYABLE(VysyxSoCFull_AXI4UserYanker);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
