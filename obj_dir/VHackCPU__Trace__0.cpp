// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "VHackCPU__Syms.h"


void VHackCPU___024root__trace_chg_0_sub_0(VHackCPU___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void VHackCPU___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VHackCPU___024root__trace_chg_0\n"); );
    // Body
    VHackCPU___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VHackCPU___024root*>(voidSelf);
    VHackCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    VHackCPU___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void VHackCPU___024root__trace_chg_0_sub_0(VHackCPU___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VHackCPU___024root__trace_chg_0_sub_0\n"); );
    VHackCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    bufp->chgBit(oldp+0,(vlSelfRef.clk));
    bufp->chgBit(oldp+1,(vlSelfRef.reset));
    bufp->chgSData(oldp+2,(vlSelfRef.inM),16);
    bufp->chgSData(oldp+3,(vlSelfRef.instruction),16);
    bufp->chgSData(oldp+4,(vlSelfRef.outM),16);
    bufp->chgBit(oldp+5,(vlSelfRef.writeM));
    bufp->chgSData(oldp+6,(vlSelfRef.addressM),15);
    bufp->chgSData(oldp+7,(vlSelfRef.pc),15);
    bufp->chgBit(oldp+8,((1U & (~ ((IData)(vlSelfRef.instruction) 
                                   >> 0x0000000fU)))));
    bufp->chgBit(oldp+9,((1U & ((IData)(vlSelfRef.instruction) 
                                >> 0x0000000fU))));
    bufp->chgSData(oldp+10,(vlSelfRef.HackCPU__DOT__A_reg),16);
    bufp->chgBit(oldp+11,((1U & ((~ ((IData)(vlSelfRef.instruction) 
                                     >> 0x0000000fU)) 
                                 | (IData)((0x8020U 
                                            == (0x8020U 
                                                & (IData)(vlSelfRef.instruction))))))));
    bufp->chgSData(oldp+12,(((0x00008000U & (IData)(vlSelfRef.instruction))
                              ? (IData)(vlSelfRef.outM)
                              : (IData)(vlSelfRef.instruction))),16);
    bufp->chgSData(oldp+13,(vlSelfRef.HackCPU__DOT__D_reg),16);
    bufp->chgBit(oldp+14,((IData)((0x8010U == (0x8010U 
                                               & (IData)(vlSelfRef.instruction))))));
    bufp->chgSData(oldp+15,(vlSelfRef.HackCPU__DOT__alu_y),16);
    bufp->chgBit(oldp+16,((1U & ((IData)(vlSelfRef.instruction) 
                                 >> 0x0000000bU))));
    bufp->chgBit(oldp+17,((1U & ((IData)(vlSelfRef.instruction) 
                                 >> 0x0000000aU))));
    bufp->chgBit(oldp+18,((1U & ((IData)(vlSelfRef.instruction) 
                                 >> 9U))));
    bufp->chgBit(oldp+19,((1U & ((IData)(vlSelfRef.instruction) 
                                 >> 8U))));
    bufp->chgBit(oldp+20,((1U & ((IData)(vlSelfRef.instruction) 
                                 >> 7U))));
    bufp->chgBit(oldp+21,((1U & ((IData)(vlSelfRef.instruction) 
                                 >> 6U))));
    bufp->chgSData(oldp+22,(vlSelfRef.HackCPU__DOT__x_proc),16);
    bufp->chgSData(oldp+23,(vlSelfRef.HackCPU__DOT__y_proc),16);
    bufp->chgSData(oldp+24,(vlSelfRef.HackCPU__DOT__f_out),16);
    bufp->chgBit(oldp+25,((0U == (IData)(vlSelfRef.outM))));
    bufp->chgBit(oldp+26,((1U & ((IData)(vlSelfRef.outM) 
                                 >> 0x0000000fU))));
    bufp->chgSData(oldp+27,(vlSelfRef.HackCPU__DOT__PC_reg),16);
    bufp->chgBit(oldp+28,((1U & ((~ ((0U == (IData)(vlSelfRef.outM)) 
                                     | ((IData)(vlSelfRef.outM) 
                                        >> 0x0000000fU))) 
                                 & (IData)(vlSelfRef.instruction)))));
    bufp->chgBit(oldp+29,(((0U == (IData)(vlSelfRef.outM)) 
                           & ((IData)(vlSelfRef.instruction) 
                              >> 1U))));
    bufp->chgBit(oldp+30,((IData)((((IData)(vlSelfRef.outM) 
                                    >> 0x0000000fU) 
                                   & ((IData)(vlSelfRef.instruction) 
                                      >> 2U)))));
    bufp->chgBit(oldp+31,((IData)((((IData)(vlSelfRef.instruction) 
                                    >> 0x0000000fU) 
                                   & (((~ ((0U == (IData)(vlSelfRef.outM)) 
                                           | ((IData)(vlSelfRef.outM) 
                                              >> 0x0000000fU))) 
                                       & (IData)(vlSelfRef.instruction)) 
                                      | ((((IData)(vlSelfRef.outM) 
                                           >> 0x0000000fU) 
                                          & ((IData)(vlSelfRef.instruction) 
                                             >> 2U)) 
                                         | ((0U == (IData)(vlSelfRef.outM)) 
                                            & ((IData)(vlSelfRef.instruction) 
                                               >> 1U))))))));
}

void VHackCPU___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VHackCPU___024root__trace_cleanup\n"); );
    // Locals
    VlUnpacked<CData/*0:0*/, 1> __Vm_traceActivity;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        __Vm_traceActivity[__Vi0] = 0;
    }
    // Body
    VHackCPU___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VHackCPU___024root*>(voidSelf);
    VHackCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    __Vm_traceActivity[0U] = 0U;
}
