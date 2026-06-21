// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VHackCPU.h for the primary calling header

#include "VHackCPU__pch.h"

void VHackCPU___024root___eval_triggers_vec__ico(VHackCPU___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VHackCPU___024root___eval_triggers_vec__ico\n"); );
    VHackCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (IData)((IData)(vlSelfRef.__VicoFirstIteration)));
}

bool VHackCPU___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VHackCPU___024root___trigger_anySet__ico\n"); );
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

void VHackCPU___024root___ico_sequent__TOP__0(VHackCPU___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VHackCPU___024root___ico_sequent__TOP__0\n"); );
    VHackCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.writeM = (IData)((0x8008U == (0x8008U 
                                            & (IData)(vlSelfRef.instruction))));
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

void VHackCPU___024root___eval_ico(VHackCPU___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VHackCPU___024root___eval_ico\n"); );
    VHackCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VicoTriggered[0U])) {
        VHackCPU___024root___ico_sequent__TOP__0(vlSelf);
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VHackCPU___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool VHackCPU___024root___eval_phase__ico(VHackCPU___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VHackCPU___024root___eval_phase__ico\n"); );
    VHackCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VicoExecute;
    // Body
    VHackCPU___024root___eval_triggers_vec__ico(vlSelf);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        VHackCPU___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    __VicoExecute = VHackCPU___024root___trigger_anySet__ico(vlSelfRef.__VicoTriggered);
    if (__VicoExecute) {
        VHackCPU___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

void VHackCPU___024root___eval_triggers_vec__act(VHackCPU___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VHackCPU___024root___eval_triggers_vec__act\n"); );
    VHackCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                    ((((IData)(vlSelfRef.reset) 
                                                       & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__reset__0))) 
                                                      << 1U) 
                                                     | ((IData)(vlSelfRef.clk) 
                                                        & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__clk__0))))));
    vlSelfRef.__Vtrigprevexpr___TOP__clk__0 = vlSelfRef.clk;
    vlSelfRef.__Vtrigprevexpr___TOP__reset__0 = vlSelfRef.reset;
}

bool VHackCPU___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VHackCPU___024root___trigger_anySet__act\n"); );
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

void VHackCPU___024root___nba_sequent__TOP__0(VHackCPU___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VHackCPU___024root___nba_sequent__TOP__0\n"); );
    VHackCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.HackCPU__DOT__PC_reg = ((IData)(vlSelfRef.reset)
                                       ? 0U : (0x0000ffffU 
                                               & ((IData)(
                                                          (((IData)(vlSelfRef.instruction) 
                                                            >> 0x0000000fU) 
                                                           & (((~ 
                                                                ((0U 
                                                                  == (IData)(vlSelfRef.outM)) 
                                                                 | ((IData)(vlSelfRef.outM) 
                                                                    >> 0x0000000fU))) 
                                                               & (IData)(vlSelfRef.instruction)) 
                                                              | ((((IData)(vlSelfRef.outM) 
                                                                   >> 0x0000000fU) 
                                                                  & ((IData)(vlSelfRef.instruction) 
                                                                     >> 2U)) 
                                                                 | ((0U 
                                                                     == (IData)(vlSelfRef.outM)) 
                                                                    & ((IData)(vlSelfRef.instruction) 
                                                                       >> 1U))))))
                                                   ? (IData)(vlSelfRef.HackCPU__DOT__A_reg)
                                                   : 
                                                  ((IData)(1U) 
                                                   + (IData)(vlSelfRef.HackCPU__DOT__PC_reg)))));
    vlSelfRef.pc = (0x00007fffU & (IData)(vlSelfRef.HackCPU__DOT__PC_reg));
}

void VHackCPU___024root___nba_sequent__TOP__1(VHackCPU___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VHackCPU___024root___nba_sequent__TOP__1\n"); );
    VHackCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((IData)((0x8010U == (0x8010U & (IData)(vlSelfRef.instruction))))) {
        vlSelfRef.HackCPU__DOT__D_reg = vlSelfRef.outM;
    }
    if ((1U & ((~ ((IData)(vlSelfRef.instruction) >> 0x0000000fU)) 
               | (IData)((0x8020U == (0x8020U & (IData)(vlSelfRef.instruction))))))) {
        vlSelfRef.HackCPU__DOT__A_reg = ((0x00008000U 
                                          & (IData)(vlSelfRef.instruction))
                                          ? (IData)(vlSelfRef.outM)
                                          : (IData)(vlSelfRef.instruction));
    }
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
    vlSelfRef.addressM = (0x00007fffU & (IData)(vlSelfRef.HackCPU__DOT__A_reg));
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

void VHackCPU___024root___eval_nba(VHackCPU___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VHackCPU___024root___eval_nba\n"); );
    VHackCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
        VHackCPU___024root___nba_sequent__TOP__0(vlSelf);
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
        VHackCPU___024root___nba_sequent__TOP__1(vlSelf);
    }
}

void VHackCPU___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VHackCPU___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VHackCPU___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool VHackCPU___024root___eval_phase__act(VHackCPU___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VHackCPU___024root___eval_phase__act\n"); );
    VHackCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VHackCPU___024root___eval_triggers_vec__act(vlSelf);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        VHackCPU___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    VHackCPU___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    return (0U);
}

void VHackCPU___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VHackCPU___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool VHackCPU___024root___eval_phase__nba(VHackCPU___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VHackCPU___024root___eval_phase__nba\n"); );
    VHackCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = VHackCPU___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        VHackCPU___024root___eval_nba(vlSelf);
        VHackCPU___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

void VHackCPU___024root___eval(VHackCPU___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VHackCPU___024root___eval\n"); );
    VHackCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VicoIterCount;
    IData/*31:0*/ __VnbaIterCount;
    // Body
    __VicoIterCount = 0U;
    vlSelfRef.__VicoFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VicoIterCount)))) {
#ifdef VL_DEBUG
            VHackCPU___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
#endif
            VL_FATAL_MT("HackCPU.v", 3, "", "DIDNOTCONVERGE: Input combinational region did not converge after '--converge-limit' of 10000 tries");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        vlSelfRef.__VicoPhaseResult = VHackCPU___024root___eval_phase__ico(vlSelf);
        vlSelfRef.__VicoFirstIteration = 0U;
    } while (vlSelfRef.__VicoPhaseResult);
    __VnbaIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            VHackCPU___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
            VL_FATAL_MT("HackCPU.v", 3, "", "DIDNOTCONVERGE: NBA region did not converge after '--converge-limit' of 10000 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                VHackCPU___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                VL_FATAL_MT("HackCPU.v", 3, "", "DIDNOTCONVERGE: Active region did not converge after '--converge-limit' of 10000 tries");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactPhaseResult = VHackCPU___024root___eval_phase__act(vlSelf);
        } while (vlSelfRef.__VactPhaseResult);
        vlSelfRef.__VnbaPhaseResult = VHackCPU___024root___eval_phase__nba(vlSelf);
    } while (vlSelfRef.__VnbaPhaseResult);
}

#ifdef VL_DEBUG
void VHackCPU___024root___eval_debug_assertions(VHackCPU___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VHackCPU___024root___eval_debug_assertions\n"); );
    VHackCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY(((vlSelfRef.clk & 0xfeU)))) {
        Verilated::overWidthError("clk");
    }
    if (VL_UNLIKELY(((vlSelfRef.reset & 0xfeU)))) {
        Verilated::overWidthError("reset");
    }
}
#endif  // VL_DEBUG
