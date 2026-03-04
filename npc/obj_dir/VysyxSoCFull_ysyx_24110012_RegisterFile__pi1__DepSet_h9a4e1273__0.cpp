// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_ysyx_24110012_RegisterFile__pi1.h"

void VysyxSoCFull_ysyx_24110012_RegisterFile__pi1____Vdpiexp_get_gpr_npc_TOP__ysyxSoCFull__asic__cpu__cpu__regfile(VysyxSoCFull__Syms* __restrict vlSymsp, IData/*31:0*/ index, IData/*31:0*/ &get_gpr_npc__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ysyx_24110012_RegisterFile__pi1____Vdpiexp_get_gpr_npc_TOP__ysyxSoCFull__asic__cpu__cpu__regfile\n"); );
    // Init
    // Body
    {
        {
            {
                if ((0U == index)) {
                    get_gpr_npc__Vfuncrtn = 0U;
                    goto __Vlabel3;
                } else if ((VL_LTES_III(32, 0U, index) 
                            & VL_GTS_III(32, 0x20U, index))) {
                    get_gpr_npc__Vfuncrtn = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf
                        [(0x1fU & VL_SEL_IIII(32, index, 0U, 5U))];
                    goto __Vlabel2;
                } else {
                    get_gpr_npc__Vfuncrtn = 0U;
                    goto __Vlabel1;
                }
                __Vlabel3: ;
            }
            __Vlabel2: ;
        }
        __Vlabel1: ;
    }
}
