// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_ysyx_24110012_CSRFile__Ac_D20.h"

void VysyxSoCFull_ysyx_24110012_CSRFile__Ac_D20____Vdpiexp_get_csr_npc_TOP__ysyxSoCFull__asic__cpu__cpu__csrfile(VysyxSoCFull__Syms* __restrict vlSymsp, IData/*31:0*/ index, IData/*31:0*/ &get_csr_npc__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ysyx_24110012_CSRFile__Ac_D20____Vdpiexp_get_csr_npc_TOP__ysyxSoCFull__asic__cpu__cpu__csrfile\n"); );
    // Init
    // Body
    {
        {
            {
                {
                    {
                        if ((0U == index)) {
                            get_csr_npc__Vfuncrtn = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__csr_mstatus;
                            goto __Vlabel5;
                        } else if ((1U == index)) {
                            get_csr_npc__Vfuncrtn = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__csr_mtvec;
                            goto __Vlabel4;
                        } else if ((2U == index)) {
                            get_csr_npc__Vfuncrtn = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__csr_mepc;
                            goto __Vlabel3;
                        } else if ((3U == index)) {
                            get_csr_npc__Vfuncrtn = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__csr_mcause;
                            goto __Vlabel2;
                        } else {
                            get_csr_npc__Vfuncrtn = 0U;
                            goto __Vlabel1;
                        }
                        __Vlabel5: ;
                    }
                    __Vlabel4: ;
                }
                __Vlabel3: ;
            }
            __Vlabel2: ;
        }
        __Vlabel1: ;
    }
}
