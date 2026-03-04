// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_NONSYNCRESETSYNCHRONIZERPRIMITIVESHIFTREG_D10_H_
#define VERILATED_VYSYXSOCFULL_NONSYNCRESETSYNCHRONIZERPRIMITIVESHIFTREG_D10_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;

class VysyxSoCFull_NonSyncResetSynchronizerPrimitiveShiftReg_d10 final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clock,0,0);
    VL_IN8(__PVT__io_d,0,0);
    VL_OUT8(__PVT__io_q,0,0);
    CData/*0:0*/ __PVT__sync_0;
    CData/*0:0*/ __PVT__sync_1;
    CData/*0:0*/ __PVT__sync_2;
    CData/*0:0*/ __PVT__sync_3;
    CData/*0:0*/ __PVT__sync_4;
    CData/*0:0*/ __PVT__sync_5;
    CData/*0:0*/ __PVT__sync_6;
    CData/*0:0*/ __PVT__sync_7;
    CData/*0:0*/ __PVT__sync_8;
    CData/*0:0*/ __PVT__sync_9;
    CData/*0:0*/ __Vdly__sync_0;
    CData/*0:0*/ __Vdly__sync_1;
    CData/*0:0*/ __Vdly__sync_2;
    CData/*0:0*/ __Vdly__sync_3;
    CData/*0:0*/ __Vdly__sync_4;
    CData/*0:0*/ __Vdly__sync_5;
    CData/*0:0*/ __Vdly__sync_6;
    CData/*0:0*/ __Vdly__sync_7;
    CData/*0:0*/ __Vdly__sync_8;
    CData/*0:0*/ __Vdly__sync_9;

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_NonSyncResetSynchronizerPrimitiveShiftReg_d10(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_NonSyncResetSynchronizerPrimitiveShiftReg_d10();
    VL_UNCOPYABLE(VysyxSoCFull_NonSyncResetSynchronizerPrimitiveShiftReg_d10);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
