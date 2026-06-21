// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VHackCPU.h for the primary calling header

#include "VHackCPU__pch.h"

VL_ATTR_COLD void VHackCPU___024root___eval_static(VHackCPU___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VHackCPU___024root___eval_static\n"); );
    VHackCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vtrigprevexpr___TOP__clk__0 = vlSelfRef.clk;
    vlSelfRef.__Vtrigprevexpr___TOP__reset__0 = vlSelfRef.reset;
}

VL_ATTR_COLD void VHackCPU___024root___eval_initial(VHackCPU___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VHackCPU___024root___eval_initial\n"); );
    VHackCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void VHackCPU___024root___eval_final(VHackCPU___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VHackCPU___024root___eval_final\n"); );
    VHackCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VHackCPU___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool VHackCPU___024root___eval_phase__stl(VHackCPU___024root* vlSelf);

VL_ATTR_COLD void VHackCPU___024root___eval_settle(VHackCPU___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VHackCPU___024root___eval_settle\n"); );
    VHackCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            VHackCPU___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("HackCPU.v", 3, "", "DIDNOTCONVERGE: Settle region did not converge after '--converge-limit' of 10000 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        vlSelfRef.__VstlPhaseResult = VHackCPU___024root___eval_phase__stl(vlSelf);
        vlSelfRef.__VstlFirstIteration = 0U;
    } while (vlSelfRef.__VstlPhaseResult);
}

VL_ATTR_COLD void VHackCPU___024root___eval_triggers_vec__stl(VHackCPU___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VHackCPU___024root___eval_triggers_vec__stl\n"); );
    VHackCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered[0U]) 
                                     | (IData)((IData)(vlSelfRef.__VstlFirstIteration)));
}

VL_ATTR_COLD bool VHackCPU___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void VHackCPU___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VHackCPU___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(VHackCPU___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool VHackCPU___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VHackCPU___024root___trigger_anySet__stl\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

VL_ATTR_COLD void VHackCPU___024root___stl_sequent__TOP__0(VHackCPU___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VHackCPU___024root___stl_sequent__TOP__0\n"); );
    VHackCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.writeM = (IData)((0x8008U == (0x8008U 
                                            & (IData)(vlSelfRef.instruction))));
    vlSelfRef.addressM = (0x00007fffU & (IData)(vlSelfRef.HackCPU__DOT__A_reg));
    vlSelfRef.pc = (0x00007fffU & (IData)(vlSelfRef.HackCPU__DOT__PC_reg));
    vlSelfRef.HackCPU__DOT__x_proc = (0x0000ffffU & 
                                      ((0x00000400U 
                                        & (IData)(vlSelfRef.instruction))
                                        ? ((~ (IData)(vlSelfRef.HackCPU__DOT__D_reg)) 
                                           | (- (IData)(
                                                        (1U 
                                                         & ((IData)(vlSelfRef.instruction) 
                                                            >> 0x0000000bU)))))
                                        : ((IData)(vlSelfRef.HackCPU__DOT__D_reg) 
                                           & (- (IData)(
                                                        (1U 
                                                         & (~ 
                                                            ((IData)(vlSelfRef.instruction) 
                                                             >> 0x0000000bU))))))));
    vlSelfRef.HackCPU__DOT__alu_y = ((IData)((0x9000U 
                                              == (0x9000U 
                                                  & (IData)(vlSelfRef.instruction))))
                                      ? (IData)(vlSelfRef.inM)
                                      : (IData)(vlSelfRef.HackCPU__DOT__A_reg));
    vlSelfRef.HackCPU__DOT__y_proc = (0x0000ffffU & 
                                      ((0x00000100U 
                                        & (IData)(vlSelfRef.instruction))
                                        ? ((~ (IData)(vlSelfRef.HackCPU__DOT__alu_y)) 
                                           | (- (IData)(
                                                        (1U 
                                                         & ((IData)(vlSelfRef.instruction) 
                                                            >> 9U)))))
                                        : ((IData)(vlSelfRef.HackCPU__DOT__alu_y) 
                                           & (- (IData)(
                                                        (1U 
                                                         & (~ 
                                                            ((IData)(vlSelfRef.instruction) 
                                                             >> 9U))))))));
    vlSelfRef.HackCPU__DOT__f_out = (0x0000ffffU & 
                                     ((0x00000080U 
                                       & (IData)(vlSelfRef.instruction))
                                       ? ((IData)(vlSelfRef.HackCPU__DOT__x_proc) 
                                          + (IData)(vlSelfRef.HackCPU__DOT__y_proc))
                                       : ((IData)(vlSelfRef.HackCPU__DOT__x_proc) 
                                          & (IData)(vlSelfRef.HackCPU__DOT__y_proc))));
    vlSelfRef.outM = (0x0000ffffU & ((0x00000040U & (IData)(vlSelfRef.instruction))
                                      ? (~ (IData)(vlSelfRef.HackCPU__DOT__f_out))
                                      : (IData)(vlSelfRef.HackCPU__DOT__f_out)));
}

VL_ATTR_COLD void VHackCPU___024root___eval_stl(VHackCPU___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VHackCPU___024root___eval_stl\n"); );
    VHackCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
        VHackCPU___024root___stl_sequent__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD bool VHackCPU___024root___eval_phase__stl(VHackCPU___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VHackCPU___024root___eval_phase__stl\n"); );
    VHackCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VstlExecute;
    // Body
    VHackCPU___024root___eval_triggers_vec__stl(vlSelf);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        VHackCPU___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = VHackCPU___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        VHackCPU___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

bool VHackCPU___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void VHackCPU___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VHackCPU___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (IData)(VHackCPU___024root___trigger_anySet__ico(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

bool VHackCPU___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void VHackCPU___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VHackCPU___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(VHackCPU___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(posedge reset)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void VHackCPU___024root___ctor_var_reset(VHackCPU___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VHackCPU___024root___ctor_var_reset\n"); );
    VHackCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16707436170211756652ull);
    vlSelf->reset = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9928399931838511862ull);
    vlSelf->inM = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 15408821238039935519ull);
    vlSelf->instruction = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 8876431511369994264ull);
    vlSelf->outM = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 10880631544071834270ull);
    vlSelf->writeM = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4620380081920730391ull);
    vlSelf->addressM = VL_SCOPED_RAND_RESET_I(15, __VscopeHash, 13995819800842583686ull);
    vlSelf->pc = VL_SCOPED_RAND_RESET_I(15, __VscopeHash, 4211327832146562899ull);
    vlSelf->HackCPU__DOT__A_reg = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 16768687488989994321ull);
    vlSelf->HackCPU__DOT__D_reg = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 10165205358072825528ull);
    vlSelf->HackCPU__DOT__alu_y = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 4821070852098822213ull);
    vlSelf->HackCPU__DOT__x_proc = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 2879837348330476516ull);
    vlSelf->HackCPU__DOT__y_proc = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 13290196031425606950ull);
    vlSelf->HackCPU__DOT__f_out = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 10255868063147906786ull);
    vlSelf->HackCPU__DOT__PC_reg = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 15963119730874591587ull);
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VicoTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__reset__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
}
