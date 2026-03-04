// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_SYNCHRONIZERSHIFTREG_W1_D10_H_
#define VERILATED_VYSYXSOCFULL_SYNCHRONIZERSHIFTREG_W1_D10_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;
class VysyxSoCFull_NonSyncResetSynchronizerPrimitiveShiftReg_d10;


class VysyxSoCFull_SynchronizerShiftReg_w1_d10 final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCFull_NonSyncResetSynchronizerPrimitiveShiftReg_d10* __PVT__output_chain;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clock,0,0);
    VL_IN8(__PVT__io_d,0,0);
    VL_OUT8(__PVT__io_q,0,0);

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_SynchronizerShiftReg_w1_d10(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_SynchronizerShiftReg_w1_d10();
    VL_UNCOPYABLE(VysyxSoCFull_SynchronizerShiftReg_w1_d10);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
