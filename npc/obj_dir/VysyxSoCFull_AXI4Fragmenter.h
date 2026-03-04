// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_AXI4FRAGMENTER_H_
#define VERILATED_VYSYXSOCFULL_AXI4FRAGMENTER_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;
class VysyxSoCFull_Queue1_AXI4BundleAR;
class VysyxSoCFull_Queue1_AXI4BundleAW;
class VysyxSoCFull_Queue1_AXI4BundleW;


class VysyxSoCFull_AXI4Fragmenter final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCFull_Queue1_AXI4BundleAR* __PVT__deq_q;
    VysyxSoCFull_Queue1_AXI4BundleAW* __PVT__deq_q_1;
    VysyxSoCFull_Queue1_AXI4BundleW* __PVT__in_wdeq_q;

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(__PVT__clock,0,0);
        VL_IN8(__PVT__reset,0,0);
        VL_OUT8(__PVT__auto_in_awready,0,0);
        VL_IN8(__PVT__auto_in_awvalid,0,0);
        VL_IN8(__PVT__auto_in_awid,3,0);
        VL_IN8(__PVT__auto_in_awlen,7,0);
        VL_IN8(__PVT__auto_in_awsize,2,0);
        VL_IN8(__PVT__auto_in_awburst,1,0);
        VL_OUT8(__PVT__auto_in_wready,0,0);
        VL_IN8(__PVT__auto_in_wvalid,0,0);
        VL_IN8(__PVT__auto_in_wstrb,3,0);
        VL_IN8(__PVT__auto_in_wlast,0,0);
        VL_IN8(__PVT__auto_in_bready,0,0);
        VL_OUT8(__PVT__auto_in_bvalid,0,0);
        VL_OUT8(__PVT__auto_in_bid,3,0);
        VL_OUT8(__PVT__auto_in_bresp,1,0);
        VL_OUT8(__PVT__auto_in_arready,0,0);
        VL_IN8(__PVT__auto_in_arvalid,0,0);
        VL_IN8(__PVT__auto_in_arid,3,0);
        VL_IN8(__PVT__auto_in_arlen,7,0);
        VL_IN8(__PVT__auto_in_arsize,2,0);
        VL_IN8(__PVT__auto_in_arburst,1,0);
        VL_IN8(__PVT__auto_in_rready,0,0);
        VL_OUT8(__PVT__auto_in_rvalid,0,0);
        VL_OUT8(__PVT__auto_in_rid,3,0);
        VL_OUT8(__PVT__auto_in_rresp,1,0);
        VL_OUT8(__PVT__auto_in_rlast,0,0);
        VL_IN8(__PVT__auto_out_awready,0,0);
        VL_OUT8(__PVT__auto_out_awvalid,0,0);
        VL_OUT8(__PVT__auto_out_awid,3,0);
        VL_OUT8(__PVT__auto_out_awsize,2,0);
        VL_OUT8(__PVT__auto_out_awburst,1,0);
        VL_OUT8(__PVT__auto_out_awecho_real_last,0,0);
        VL_IN8(__PVT__auto_out_wready,0,0);
        VL_OUT8(__PVT__auto_out_wvalid,0,0);
        VL_OUT8(__PVT__auto_out_wstrb,3,0);
        VL_OUT8(__PVT__auto_out_wlast,0,0);
        VL_OUT8(__PVT__auto_out_bready,0,0);
        VL_IN8(__PVT__auto_out_bvalid,0,0);
        VL_IN8(__PVT__auto_out_bid,3,0);
        VL_IN8(__PVT__auto_out_bresp,1,0);
        VL_IN8(__PVT__auto_out_becho_real_last,0,0);
        VL_IN8(__PVT__auto_out_arready,0,0);
        VL_OUT8(__PVT__auto_out_arvalid,0,0);
        VL_OUT8(__PVT__auto_out_arid,3,0);
        VL_OUT8(__PVT__auto_out_arsize,2,0);
        VL_OUT8(__PVT__auto_out_arburst,1,0);
        VL_OUT8(__PVT__auto_out_arecho_real_last,0,0);
        VL_OUT8(__PVT__auto_out_rready,0,0);
        VL_IN8(__PVT__auto_out_rvalid,0,0);
        VL_IN8(__PVT__auto_out_rid,3,0);
        VL_IN8(__PVT__auto_out_rresp,1,0);
        VL_IN8(__PVT__auto_out_recho_real_last,0,0);
        VL_IN8(__PVT__auto_out_rlast,0,0);
        CData/*0:0*/ __PVT__nodeOut_wvalid;
        CData/*0:0*/ __PVT__w_idle;
        CData/*0:0*/ __PVT__in_awready;
        CData/*0:0*/ __PVT___in_wdeq_q_io_deq_valid;
        CData/*0:0*/ __PVT___in_wdeq_q_io_deq_bits_last;
        CData/*0:0*/ __PVT___deq_q_1_io_deq_valid;
        CData/*7:0*/ __PVT___deq_q_1_io_deq_bits_len;
        CData/*2:0*/ __PVT___deq_q_1_io_deq_bits_size;
        CData/*1:0*/ __PVT___deq_q_1_io_deq_bits_burst;
        CData/*0:0*/ __PVT___deq_q_io_deq_valid;
    };
    struct {
        CData/*7:0*/ __PVT___deq_q_io_deq_bits_len;
        CData/*2:0*/ __PVT___deq_q_io_deq_bits_size;
        CData/*1:0*/ __PVT___deq_q_io_deq_bits_burst;
        CData/*0:0*/ __PVT__busy;
        CData/*7:0*/ __PVT__r_len;
        CData/*7:0*/ __PVT__len;
        CData/*0:0*/ __PVT__busy_1;
        CData/*7:0*/ __PVT__r_len_1;
        CData/*7:0*/ __PVT__len_1;
        CData/*0:0*/ __PVT__wbeats_latched;
        CData/*0:0*/ __PVT___in_awready_T;
        CData/*0:0*/ __PVT__nodeOut_awvalid;
        CData/*0:0*/ __PVT__wbeats_valid;
        CData/*0:0*/ __PVT__w_last;
        CData/*0:0*/ __PVT___wcounter_T;
        CData/*0:0*/ __PVT__nodeOut_bready;
        CData/*1:0*/ __PVT__error_0;
        CData/*1:0*/ __PVT__error_1;
        CData/*1:0*/ __PVT__error_2;
        CData/*1:0*/ __PVT__error_3;
        CData/*1:0*/ __PVT__error_4;
        CData/*1:0*/ __PVT__error_5;
        CData/*1:0*/ __PVT__error_6;
        CData/*1:0*/ __PVT__error_7;
        CData/*1:0*/ __PVT__error_8;
        CData/*1:0*/ __PVT__error_9;
        CData/*1:0*/ __PVT__error_10;
        CData/*1:0*/ __PVT__error_11;
        CData/*1:0*/ __PVT__error_12;
        CData/*1:0*/ __PVT__error_13;
        CData/*1:0*/ __PVT__error_14;
        CData/*1:0*/ __PVT__error_15;
        IData/*31:0*/ __PVT___GEN;
        CData/*0:0*/ __Vcellinp__deq_q__io_deq_ready;
        CData/*0:0*/ __Vcellinp__deq_q_1__io_deq_ready;
        CData/*0:0*/ __Vcellinp__in_wdeq_q__io_deq_ready;
        CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_0;
        CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_1;
        CData/*0:0*/ __PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_3;
        CData/*0:0*/ __Vdly__busy;
        CData/*0:0*/ __Vdly__busy_1;
        CData/*0:0*/ __Vdly__wbeats_latched;
        CData/*1:0*/ __Vdly__error_0;
        CData/*1:0*/ __Vdly__error_1;
        CData/*1:0*/ __Vdly__error_2;
        CData/*1:0*/ __Vdly__error_3;
        CData/*1:0*/ __Vdly__error_4;
        CData/*1:0*/ __Vdly__error_5;
        CData/*1:0*/ __Vdly__error_6;
        CData/*1:0*/ __Vdly__error_7;
        CData/*1:0*/ __Vdly__error_8;
        CData/*1:0*/ __Vdly__error_9;
        CData/*1:0*/ __Vdly__error_10;
        CData/*1:0*/ __Vdly__error_11;
        CData/*1:0*/ __Vdly__error_12;
        CData/*1:0*/ __Vdly__error_13;
        CData/*1:0*/ __Vdly__error_14;
        CData/*1:0*/ __Vdly__error_15;
        CData/*7:0*/ __Vdly__r_len;
        CData/*7:0*/ __Vdly__r_len_1;
        SData/*8:0*/ __PVT___out_bits_addr_T_1;
        SData/*8:0*/ __PVT___out_bits_addr_T_7;
        SData/*8:0*/ __PVT__w_counter;
        SData/*8:0*/ __PVT__w_todo;
    };
    struct {
        SData/*15:0*/ __PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_2;
        SData/*8:0*/ __Vdly__w_counter;
        VL_IN(__PVT__auto_in_awaddr,31,0);
        VL_IN(__PVT__auto_in_wdata,31,0);
        VL_IN(__PVT__auto_in_araddr,31,0);
        VL_OUT(__PVT__auto_in_rdata,31,0);
        VL_OUT(__PVT__auto_out_awaddr,31,0);
        VL_OUT(__PVT__auto_out_wdata,31,0);
        VL_OUT(__PVT__auto_out_araddr,31,0);
        VL_IN(__PVT__auto_out_rdata,31,0);
        IData/*31:0*/ __PVT___deq_q_1_io_deq_bits_addr;
        IData/*31:0*/ __PVT___deq_q_io_deq_bits_addr;
        IData/*31:0*/ __PVT__r_addr;
        IData/*31:0*/ __PVT__addr;
        IData/*31:0*/ __PVT___out_bits_addr_T;
        IData/*31:0*/ __PVT__r_addr_1;
        IData/*31:0*/ __PVT__addr_1;
        IData/*31:0*/ __PVT___out_bits_addr_T_6;
        IData/*31:0*/ __PVT__unnamedblk1__DOT__unnamedblk3__DOT___inc_addr_T_1;
        IData/*22:0*/ __PVT__unnamedblk1__DOT__unnamedblk3__DOT___wrapMask_T_1;
        IData/*31:0*/ __PVT__unnamedblk1__DOT__unnamedblk3__DOT___mux_addr_T_1;
        IData/*31:0*/ __PVT__unnamedblk1__DOT__unnamedblk4__DOT___inc_addr_T_3;
        IData/*22:0*/ __PVT__unnamedblk1__DOT__unnamedblk4__DOT___wrapMask_T_3;
        IData/*31:0*/ __PVT__unnamedblk1__DOT__unnamedblk4__DOT___mux_addr_T_6;
        IData/*31:0*/ __Vdly__r_addr;
        IData/*31:0*/ __Vdly__r_addr_1;
    };

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_AXI4Fragmenter(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_AXI4Fragmenter();
    VL_UNCOPYABLE(VysyxSoCFull_AXI4Fragmenter);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
