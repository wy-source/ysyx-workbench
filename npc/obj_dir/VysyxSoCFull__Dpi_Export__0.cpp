// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Implementation of DPI export functions.
//
#include "VysyxSoCFull.h"
#include "VysyxSoCFull__Syms.h"
#include "verilated_dpi.h"


int VysyxSoCFull::get_pc() {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root::get_pc\n"); );
    // Init
    IData/*31:0*/ get_pc__Vfuncrtn__Vcvt;
    get_pc__Vfuncrtn__Vcvt = 0;
    // Body
    static int __Vfuncnum = -1;
    if (VL_UNLIKELY(__Vfuncnum == -1)) __Vfuncnum = Verilated::exportFuncNum("get_pc");
    const VerilatedScope* __Vscopep = Verilated::dpiScope();
    VysyxSoCFull__Vcb_get_pc_t __Vcb = (VysyxSoCFull__Vcb_get_pc_t)(VerilatedScope::exportFind(__Vscopep, __Vfuncnum));
    (*__Vcb)((VysyxSoCFull__Syms*)(__Vscopep->symsp()), get_pc__Vfuncrtn__Vcvt);
    int get_pc__Vfuncrtn;
    for (size_t get_pc__Vfuncrtn__Vidx = 0; get_pc__Vfuncrtn__Vidx < 1; ++get_pc__Vfuncrtn__Vidx) get_pc__Vfuncrtn = get_pc__Vfuncrtn__Vcvt;
    return get_pc__Vfuncrtn;
}

int VysyxSoCFull::get_npc() {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root::get_npc\n"); );
    // Init
    IData/*31:0*/ get_npc__Vfuncrtn__Vcvt;
    get_npc__Vfuncrtn__Vcvt = 0;
    // Body
    static int __Vfuncnum = -1;
    if (VL_UNLIKELY(__Vfuncnum == -1)) __Vfuncnum = Verilated::exportFuncNum("get_npc");
    const VerilatedScope* __Vscopep = Verilated::dpiScope();
    VysyxSoCFull__Vcb_get_npc_t __Vcb = (VysyxSoCFull__Vcb_get_npc_t)(VerilatedScope::exportFind(__Vscopep, __Vfuncnum));
    (*__Vcb)((VysyxSoCFull__Syms*)(__Vscopep->symsp()), get_npc__Vfuncrtn__Vcvt);
    int get_npc__Vfuncrtn;
    for (size_t get_npc__Vfuncrtn__Vidx = 0; get_npc__Vfuncrtn__Vidx < 1; ++get_npc__Vfuncrtn__Vidx) get_npc__Vfuncrtn = get_npc__Vfuncrtn__Vcvt;
    return get_npc__Vfuncrtn;
}

int VysyxSoCFull::get_inst() {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root::get_inst\n"); );
    // Init
    IData/*31:0*/ get_inst__Vfuncrtn__Vcvt;
    get_inst__Vfuncrtn__Vcvt = 0;
    // Body
    static int __Vfuncnum = -1;
    if (VL_UNLIKELY(__Vfuncnum == -1)) __Vfuncnum = Verilated::exportFuncNum("get_inst");
    const VerilatedScope* __Vscopep = Verilated::dpiScope();
    VysyxSoCFull__Vcb_get_inst_t __Vcb = (VysyxSoCFull__Vcb_get_inst_t)(VerilatedScope::exportFind(__Vscopep, __Vfuncnum));
    (*__Vcb)((VysyxSoCFull__Syms*)(__Vscopep->symsp()), get_inst__Vfuncrtn__Vcvt);
    int get_inst__Vfuncrtn;
    for (size_t get_inst__Vfuncrtn__Vidx = 0; get_inst__Vfuncrtn__Vidx < 1; ++get_inst__Vfuncrtn__Vidx) get_inst__Vfuncrtn = get_inst__Vfuncrtn__Vcvt;
    return get_inst__Vfuncrtn;
}

svBit VysyxSoCFull::get_cycle_done() {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root::get_cycle_done\n"); );
    // Init
    CData/*0:0*/ get_cycle_done__Vfuncrtn__Vcvt;
    get_cycle_done__Vfuncrtn__Vcvt = 0;
    // Body
    static int __Vfuncnum = -1;
    if (VL_UNLIKELY(__Vfuncnum == -1)) __Vfuncnum = Verilated::exportFuncNum("get_cycle_done");
    const VerilatedScope* __Vscopep = Verilated::dpiScope();
    VysyxSoCFull__Vcb_get_cycle_done_t __Vcb = (VysyxSoCFull__Vcb_get_cycle_done_t)(VerilatedScope::exportFind(__Vscopep, __Vfuncnum));
    (*__Vcb)((VysyxSoCFull__Syms*)(__Vscopep->symsp()), get_cycle_done__Vfuncrtn__Vcvt);
    svBit get_cycle_done__Vfuncrtn;
    for (size_t get_cycle_done__Vfuncrtn__Vidx = 0; get_cycle_done__Vfuncrtn__Vidx < 1; ++get_cycle_done__Vfuncrtn__Vidx) get_cycle_done__Vfuncrtn = get_cycle_done__Vfuncrtn__Vcvt;
    return get_cycle_done__Vfuncrtn;
}

int VysyxSoCFull::get_pc_npc() {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root::get_pc_npc\n"); );
    // Init
    IData/*31:0*/ get_pc_npc__Vfuncrtn__Vcvt;
    get_pc_npc__Vfuncrtn__Vcvt = 0;
    // Body
    static int __Vfuncnum = -1;
    if (VL_UNLIKELY(__Vfuncnum == -1)) __Vfuncnum = Verilated::exportFuncNum("get_pc_npc");
    const VerilatedScope* __Vscopep = Verilated::dpiScope();
    VysyxSoCFull__Vcb_get_pc_npc_t __Vcb = (VysyxSoCFull__Vcb_get_pc_npc_t)(VerilatedScope::exportFind(__Vscopep, __Vfuncnum));
    (*__Vcb)((VysyxSoCFull__Syms*)(__Vscopep->symsp()), get_pc_npc__Vfuncrtn__Vcvt);
    int get_pc_npc__Vfuncrtn;
    for (size_t get_pc_npc__Vfuncrtn__Vidx = 0; get_pc_npc__Vfuncrtn__Vidx < 1; ++get_pc_npc__Vfuncrtn__Vidx) get_pc_npc__Vfuncrtn = get_pc_npc__Vfuncrtn__Vcvt;
    return get_pc_npc__Vfuncrtn;
}

int VysyxSoCFull::get_csr_npc(int index) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root::get_csr_npc\n"); );
    // Init
    IData/*31:0*/ index__Vcvt;
    index__Vcvt = 0;
    IData/*31:0*/ get_csr_npc__Vfuncrtn__Vcvt;
    get_csr_npc__Vfuncrtn__Vcvt = 0;
    // Body
    static int __Vfuncnum = -1;
    if (VL_UNLIKELY(__Vfuncnum == -1)) __Vfuncnum = Verilated::exportFuncNum("get_csr_npc");
    const VerilatedScope* __Vscopep = Verilated::dpiScope();
    VysyxSoCFull__Vcb_get_csr_npc_t __Vcb = (VysyxSoCFull__Vcb_get_csr_npc_t)(VerilatedScope::exportFind(__Vscopep, __Vfuncnum));
    index__Vcvt = index;
    (*__Vcb)((VysyxSoCFull__Syms*)(__Vscopep->symsp()), index__Vcvt, get_csr_npc__Vfuncrtn__Vcvt);
    int get_csr_npc__Vfuncrtn;
    for (size_t get_csr_npc__Vfuncrtn__Vidx = 0; get_csr_npc__Vfuncrtn__Vidx < 1; ++get_csr_npc__Vfuncrtn__Vidx) get_csr_npc__Vfuncrtn = get_csr_npc__Vfuncrtn__Vcvt;
    return get_csr_npc__Vfuncrtn;
}

int VysyxSoCFull::get_gpr_npc(int index) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root::get_gpr_npc\n"); );
    // Init
    IData/*31:0*/ index__Vcvt;
    index__Vcvt = 0;
    IData/*31:0*/ get_gpr_npc__Vfuncrtn__Vcvt;
    get_gpr_npc__Vfuncrtn__Vcvt = 0;
    // Body
    static int __Vfuncnum = -1;
    if (VL_UNLIKELY(__Vfuncnum == -1)) __Vfuncnum = Verilated::exportFuncNum("get_gpr_npc");
    const VerilatedScope* __Vscopep = Verilated::dpiScope();
    VysyxSoCFull__Vcb_get_gpr_npc_t __Vcb = (VysyxSoCFull__Vcb_get_gpr_npc_t)(VerilatedScope::exportFind(__Vscopep, __Vfuncnum));
    index__Vcvt = index;
    (*__Vcb)((VysyxSoCFull__Syms*)(__Vscopep->symsp()), index__Vcvt, get_gpr_npc__Vfuncrtn__Vcvt);
    int get_gpr_npc__Vfuncrtn;
    for (size_t get_gpr_npc__Vfuncrtn__Vidx = 0; get_gpr_npc__Vfuncrtn__Vidx < 1; ++get_gpr_npc__Vfuncrtn__Vidx) get_gpr_npc__Vfuncrtn = get_gpr_npc__Vfuncrtn__Vcvt;
    return get_gpr_npc__Vfuncrtn;
}
