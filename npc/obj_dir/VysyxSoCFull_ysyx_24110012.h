// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_YSYX_24110012_H_
#define VERILATED_VYSYXSOCFULL_YSYX_24110012_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;
class VysyxSoCFull_ysyx_24110012_ifu;
class VysyxSoCFull_ysyx_24110012_CSRFile__Ac_D20;
class VysyxSoCFull_ysyx_24110012_RegisterFile__pi1;
class VysyxSoCFull_ysyx_24110012_idu;
class VysyxSoCFull_ysyx_24110012_exu;
class VysyxSoCFull_ysyx_24110012_lsu;
class VysyxSoCFull_ysyx_24110012_arbiter;


class VysyxSoCFull_ysyx_24110012 final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCFull_ysyx_24110012_ifu* __PVT__my_ifu;
    VysyxSoCFull_ysyx_24110012_CSRFile__Ac_D20* __PVT__csrfile;
    VysyxSoCFull_ysyx_24110012_RegisterFile__pi1* __PVT__regfile;
    VysyxSoCFull_ysyx_24110012_idu* __PVT__my_idu;
    VysyxSoCFull_ysyx_24110012_exu* __PVT__my_exu;
    VysyxSoCFull_ysyx_24110012_lsu* __PVT__my_lsu;
    VysyxSoCFull_ysyx_24110012_arbiter* __PVT__mem_arbiter;

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(__PVT__clock,0,0);
        VL_IN8(__PVT__reset,0,0);
        VL_IN8(__PVT__io_interrupt,0,0);
        VL_IN8(__PVT__io_master_awready,0,0);
        VL_OUT8(__PVT__io_master_awvalid,0,0);
        VL_OUT8(__PVT__io_master_awid,3,0);
        VL_OUT8(__PVT__io_master_awlen,7,0);
        VL_OUT8(__PVT__io_master_awsize,2,0);
        VL_OUT8(__PVT__io_master_awburst,1,0);
        VL_IN8(__PVT__io_master_wready,0,0);
        VL_OUT8(__PVT__io_master_wvalid,0,0);
        VL_OUT8(__PVT__io_master_wstrb,3,0);
        VL_OUT8(__PVT__io_master_wlast,0,0);
        VL_OUT8(__PVT__io_master_bready,0,0);
        VL_IN8(__PVT__io_master_bvalid,0,0);
        VL_IN8(__PVT__io_master_bresp,1,0);
        VL_IN8(__PVT__io_master_bid,3,0);
        VL_IN8(__PVT__io_master_arready,0,0);
        VL_OUT8(__PVT__io_master_arvalid,0,0);
        VL_OUT8(__PVT__io_master_arid,3,0);
        VL_OUT8(__PVT__io_master_arlen,7,0);
        VL_OUT8(__PVT__io_master_arsize,2,0);
        VL_OUT8(__PVT__io_master_arburst,1,0);
        VL_OUT8(__PVT__io_master_rready,0,0);
        VL_IN8(__PVT__io_master_rvalid,0,0);
        VL_IN8(__PVT__io_master_rresp,1,0);
        VL_IN8(__PVT__io_master_rlast,0,0);
        VL_IN8(__PVT__io_master_rid,3,0);
        VL_OUT8(__PVT__io_slave_awready,0,0);
        VL_IN8(__PVT__io_slave_awvalid,0,0);
        VL_IN8(__PVT__io_slave_awid,3,0);
        VL_IN8(__PVT__io_slave_awlen,7,0);
        VL_IN8(__PVT__io_slave_awsize,2,0);
        VL_IN8(__PVT__io_slave_awburst,1,0);
        VL_OUT8(__PVT__io_slave_wready,0,0);
        VL_IN8(__PVT__io_slave_wvalid,0,0);
        VL_IN8(__PVT__io_slave_wstrb,3,0);
        VL_IN8(__PVT__io_slave_wlast,0,0);
        VL_IN8(__PVT__io_slave_bready,0,0);
        VL_OUT8(__PVT__io_slave_bvalid,0,0);
        VL_OUT8(__PVT__io_slave_bresp,1,0);
        VL_OUT8(__PVT__io_slave_bid,3,0);
        VL_OUT8(__PVT__io_slave_arready,0,0);
        VL_IN8(__PVT__io_slave_arvalid,0,0);
        VL_IN8(__PVT__io_slave_arid,3,0);
        VL_IN8(__PVT__io_slave_arlen,7,0);
        VL_IN8(__PVT__io_slave_arsize,2,0);
        VL_IN8(__PVT__io_slave_arburst,1,0);
        VL_IN8(__PVT__io_slave_rready,0,0);
        VL_OUT8(__PVT__io_slave_rvalid,0,0);
        VL_OUT8(__PVT__io_slave_rresp,1,0);
        VL_OUT8(__PVT__io_slave_rlast,0,0);
        VL_OUT8(__PVT__io_slave_rid,3,0);
        CData/*6:0*/ __PVT__opcode;
        CData/*4:0*/ __PVT__addr_rs1;
        CData/*4:0*/ __PVT__addr_rs2;
        CData/*4:0*/ __PVT__addr_reg_x;
        CData/*4:0*/ __PVT__addr_rd;
        CData/*2:0*/ __PVT__func3;
        CData/*6:0*/ __PVT__func7;
        CData/*2:0*/ __PVT__mem_mask;
        CData/*1:0*/ __PVT__mem_width;
        CData/*0:0*/ __PVT__io_w_done;
        CData/*0:0*/ __PVT__io_r_done;
    };
    struct {
        CData/*0:0*/ __PVT__br_done;
        CData/*0:0*/ __PVT__reg_done;
        CData/*0:0*/ __PVT__csr_w_done;
        CData/*0:0*/ __PVT__csr_r_done;
        CData/*0:0*/ __PVT__mem_sign_ext;
        CData/*0:0*/ __PVT__ebreak_done;
        CData/*0:0*/ __PVT__jump;
        CData/*0:0*/ __PVT__branch;
        CData/*0:0*/ __PVT__reg_w;
        CData/*0:0*/ __PVT__mem_r;
        CData/*0:0*/ __PVT__mem_w;
        CData/*0:0*/ __PVT__wb_sel;
        CData/*0:0*/ __PVT__csr_wen;
        CData/*0:0*/ __PVT__ecall;
        CData/*0:0*/ __PVT__mret;
        CData/*0:0*/ __PVT__lsu_arvalid;
        CData/*0:0*/ __PVT__lsu_arready;
        CData/*0:0*/ __PVT__lsu_rvalid;
        CData/*0:0*/ __PVT__lsu_rready;
        CData/*0:0*/ __PVT__lsu_awrvalid;
        CData/*0:0*/ __PVT__lsu_awrready;
        CData/*0:0*/ __PVT__lsu_wvalid;
        CData/*0:0*/ __PVT__lsu_wready;
        CData/*3:0*/ __PVT__lsu_wstrb;
        CData/*1:0*/ __PVT__lsu_bresp;
        CData/*2:0*/ __PVT__lsu_arsize;
        CData/*2:0*/ __PVT__lsu_awsize;
        CData/*0:0*/ __PVT__lsu_bvalid;
        CData/*0:0*/ __PVT__lsu_bready;
        CData/*0:0*/ __PVT__ifu_arvalid;
        CData/*0:0*/ __PVT__ifu_arready;
        CData/*0:0*/ __PVT__ifu_rvalid;
        CData/*0:0*/ __PVT__ifu_rready;
        CData/*2:0*/ __PVT__ifu_arsize;
        CData/*0:0*/ __PVT__ifu_awvalid;
        CData/*0:0*/ __PVT__ifu_awready;
        CData/*0:0*/ __PVT__ifu_wvalid;
        CData/*0:0*/ __PVT__ifu_wready;
        CData/*0:0*/ __PVT__ifu_bvalid;
        CData/*0:0*/ __PVT__ifu_bready;
        CData/*3:0*/ __PVT__ifu_wstrb;
        CData/*1:0*/ __PVT__ifu_bresp;
        CData/*2:0*/ __PVT__ifu_awsize;
        CData/*0:0*/ __PVT__mem_r_grant;
        CData/*1:0*/ __PVT__m_arb_awvalid;
        CData/*1:0*/ __PVT__m_arb_awready;
        CData/*1:0*/ __PVT__m_arb_wvalid;
        CData/*1:0*/ __PVT__m_arb_wready;
        CData/*1:0*/ __PVT__m_arb_bvalid;
        CData/*1:0*/ __PVT__m_arb_bready;
        CData/*3:0*/ __PVT__m_arb_bresp;
        CData/*7:0*/ __PVT__m_arb_wstrb;
        CData/*1:0*/ __PVT__m_arb_arvalid;
        CData/*1:0*/ __PVT__m_arb_arready;
        CData/*1:0*/ __PVT__m_arb_rvalid;
        CData/*1:0*/ __PVT__m_arb_rready;
        CData/*5:0*/ __PVT__m_arb_arsize;
        CData/*5:0*/ __PVT__m_arb_awsize;
        CData/*0:0*/ __PVT__s_arb_awvalid;
        CData/*0:0*/ __PVT__s_arb_awready;
        CData/*0:0*/ __PVT__s_arb_wvalid;
        CData/*0:0*/ __PVT__s_arb_wready;
        CData/*0:0*/ __PVT__s_arb_bvalid;
        CData/*0:0*/ __PVT__s_arb_bready;
    };
    struct {
        CData/*1:0*/ __PVT__s_arb_bresp;
        CData/*3:0*/ __PVT__s_arb_wstrb;
        CData/*2:0*/ __PVT__s_arb_awsize;
        CData/*2:0*/ __PVT__s_arb_arsize;
        CData/*0:0*/ __PVT__s_arb_arvalid;
        CData/*0:0*/ __PVT__s_arb_arready;
        CData/*0:0*/ __PVT__s_arb_rvalid;
        CData/*0:0*/ __PVT__s_arb_rready;
        CData/*0:0*/ __PVT__cycle_done;
        CData/*5:0*/ __Vcellinp__mem_arbiter__m_arsize;
        CData/*3:0*/ __Vcellout__mem_arbiter__m_bresp;
        CData/*7:0*/ __Vcellinp__mem_arbiter__m_wstrb;
        CData/*5:0*/ __Vcellinp__mem_arbiter__m_awsize;
        SData/*11:0*/ __PVT__addr_csr;
        VL_OUT(__PVT__io_master_awaddr,31,0);
        VL_OUT(__PVT__io_master_wdata,31,0);
        VL_OUT(__PVT__io_master_araddr,31,0);
        VL_IN(__PVT__io_master_rdata,31,0);
        VL_IN(__PVT__io_slave_awaddr,31,0);
        VL_IN(__PVT__io_slave_wdata,31,0);
        VL_IN(__PVT__io_slave_araddr,31,0);
        VL_OUT(__PVT__io_slave_rdata,31,0);
        IData/*31:0*/ __PVT__pc;
        IData/*31:0*/ __PVT__npc;
        IData/*31:0*/ __PVT__imm;
        IData/*31:0*/ __PVT__inst;
        IData/*31:0*/ __PVT__rs1;
        IData/*31:0*/ __PVT__rs2;
        IData/*31:0*/ __PVT__reg_x;
        IData/*31:0*/ __PVT__rd;
        IData/*31:0*/ __PVT__mem_addr;
        IData/*31:0*/ __PVT__mem_rdata;
        IData/*31:0*/ __PVT__mem_wdata;
        IData/*31:0*/ __PVT__exu_out;
        IData/*31:0*/ __PVT__csr_rdata;
        IData/*31:0*/ __PVT__lsu_araddr;
        IData/*31:0*/ __PVT__lsu_rdata;
        IData/*31:0*/ __PVT__lsu_awaddr;
        IData/*31:0*/ __PVT__lsu_wdata;
        IData/*31:0*/ __PVT__ifu_araddr;
        IData/*31:0*/ __PVT__ifu_rdata;
        IData/*31:0*/ __PVT__ifu_awaddr;
        IData/*31:0*/ __PVT__ifu_wdata;
        QData/*63:0*/ __PVT__m_arb_awaddr;
        QData/*63:0*/ __PVT__m_arb_wdata;
        QData/*63:0*/ __PVT__m_arb_araddr;
        QData/*63:0*/ __PVT__m_arb_rdata;
        IData/*31:0*/ __PVT__s_arb_awaddr;
        IData/*31:0*/ __PVT__s_arb_wdata;
        IData/*31:0*/ __PVT__s_arb_araddr;
        IData/*31:0*/ __PVT__s_arb_rdata;
        QData/*63:0*/ __Vcellout__mem_arbiter__m_rdata;
        QData/*63:0*/ __Vcellinp__mem_arbiter__m_araddr;
        QData/*63:0*/ __Vcellinp__mem_arbiter__m_wdata;
        QData/*63:0*/ __Vcellinp__mem_arbiter__m_awaddr;
    };

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_ysyx_24110012(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_ysyx_24110012();
    VL_UNCOPYABLE(VysyxSoCFull_ysyx_24110012);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
