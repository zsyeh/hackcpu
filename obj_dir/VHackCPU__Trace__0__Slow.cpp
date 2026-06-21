// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "VHackCPU__Syms.h"


VL_ATTR_COLD void VHackCPU___024root__trace_init_sub__TOP__0(VHackCPU___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VHackCPU___024root__trace_init_sub__TOP__0\n"); );
    VHackCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    VL_TRACE_PUSH_PREFIX(tracep, "$rootio", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+0,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+1,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+2,0,"inM",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 15,0);
    VL_TRACE_DECL_BUS(tracep,c+3,0,"instruction",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 15,0);
    VL_TRACE_DECL_BUS(tracep,c+4,0,"outM",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 15,0);
    VL_TRACE_DECL_BIT(tracep,c+5,0,"writeM",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+6,0,"addressM",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 14,0);
    VL_TRACE_DECL_BUS(tracep,c+7,0,"pc",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 14,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "HackCPU", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+0,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+1,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+2,0,"inM",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 15,0);
    VL_TRACE_DECL_BUS(tracep,c+3,0,"instruction",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 15,0);
    VL_TRACE_DECL_BUS(tracep,c+4,0,"outM",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 15,0);
    VL_TRACE_DECL_BIT(tracep,c+5,0,"writeM",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+6,0,"addressM",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 14,0);
    VL_TRACE_DECL_BUS(tracep,c+7,0,"pc",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 14,0);
    VL_TRACE_DECL_BIT(tracep,c+8,0,"is_A_instr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+9,0,"is_C_instr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+10,0,"A_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 15,0);
    VL_TRACE_DECL_BIT(tracep,c+11,0,"load_A",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+12,0,"next_A",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 15,0);
    VL_TRACE_DECL_BUS(tracep,c+13,0,"D_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 15,0);
    VL_TRACE_DECL_BIT(tracep,c+14,0,"load_D",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+15,0,"alu_y",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 15,0);
    VL_TRACE_DECL_BIT(tracep,c+16,0,"zx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+17,0,"nx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+18,0,"zy",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+19,0,"ny",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+20,0,"f",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+21,0,"no",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+22,0,"x_proc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 15,0);
    VL_TRACE_DECL_BUS(tracep,c+23,0,"y_proc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 15,0);
    VL_TRACE_DECL_BUS(tracep,c+24,0,"f_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 15,0);
    VL_TRACE_DECL_BUS(tracep,c+4,0,"alu_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 15,0);
    VL_TRACE_DECL_BIT(tracep,c+25,0,"alu_zr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+26,0,"alu_ng",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+27,0,"PC_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 15,0);
    VL_TRACE_DECL_BIT(tracep,c+28,0,"jump_gt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+29,0,"jump_eq",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+30,0,"jump_lt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+31,0,"jump",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void VHackCPU___024root__trace_init_top(VHackCPU___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VHackCPU___024root__trace_init_top\n"); );
    VHackCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VHackCPU___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void VHackCPU___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void VHackCPU___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void VHackCPU___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void VHackCPU___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void VHackCPU___024root__trace_register(VHackCPU___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VHackCPU___024root__trace_register\n"); );
    VHackCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&VHackCPU___024root__trace_const_0, 0, vlSelf);
    tracep->addFullCb(&VHackCPU___024root__trace_full_0, 0, vlSelf);
    tracep->addChgCb(&VHackCPU___024root__trace_chg_0, 0, vlSelf);
    tracep->addCleanupCb(&VHackCPU___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void VHackCPU___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VHackCPU___024root__trace_const_0\n"); );
    // Body
    VHackCPU___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VHackCPU___024root*>(voidSelf);
    VHackCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
}

VL_ATTR_COLD void VHackCPU___024root__trace_full_0_sub_0(VHackCPU___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void VHackCPU___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VHackCPU___024root__trace_full_0\n"); );
    // Body
    VHackCPU___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VHackCPU___024root*>(voidSelf);
    VHackCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VHackCPU___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void VHackCPU___024root__trace_full_0_sub_0(VHackCPU___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VHackCPU___024root__trace_full_0_sub_0\n"); );
    VHackCPU__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullBit(oldp+0,(vlSelfRef.clk));
    bufp->fullBit(oldp+1,(vlSelfRef.reset));
    bufp->fullSData(oldp+2,(vlSelfRef.inM),16);
    bufp->fullSData(oldp+3,(vlSelfRef.instruction),16);
    bufp->fullSData(oldp+4,(vlSelfRef.outM),16);
    bufp->fullBit(oldp+5,(vlSelfRef.writeM));
    bufp->fullSData(oldp+6,(vlSelfRef.addressM),15);
    bufp->fullSData(oldp+7,(vlSelfRef.pc),15);
    bufp->fullBit(oldp+8,((1U & (~ ((IData)(vlSelfRef.instruction) 
                                    >> 0x0000000fU)))));
    bufp->fullBit(oldp+9,((1U & ((IData)(vlSelfRef.instruction) 
                                 >> 0x0000000fU))));
    bufp->fullSData(oldp+10,(vlSelfRef.HackCPU__DOT__A_reg),16);
    bufp->fullBit(oldp+11,((1U & ((~ ((IData)(vlSelfRef.instruction) 
                                      >> 0x0000000fU)) 
                                  | (IData)((0x8020U 
                                             == (0x8020U 
                                                 & (IData)(vlSelfRef.instruction))))))));
    bufp->fullSData(oldp+12,(((0x00008000U & (IData)(vlSelfRef.instruction))
                               ? (IData)(vlSelfRef.outM)
                               : (IData)(vlSelfRef.instruction))),16);
    bufp->fullSData(oldp+13,(vlSelfRef.HackCPU__DOT__D_reg),16);
    bufp->fullBit(oldp+14,((IData)((0x8010U == (0x8010U 
                                                & (IData)(vlSelfRef.instruction))))));
    bufp->fullSData(oldp+15,(vlSelfRef.HackCPU__DOT__alu_y),16);
    bufp->fullBit(oldp+16,((1U & ((IData)(vlSelfRef.instruction) 
                                  >> 0x0000000bU))));
    bufp->fullBit(oldp+17,((1U & ((IData)(vlSelfRef.instruction) 
                                  >> 0x0000000aU))));
    bufp->fullBit(oldp+18,((1U & ((IData)(vlSelfRef.instruction) 
                                  >> 9U))));
    bufp->fullBit(oldp+19,((1U & ((IData)(vlSelfRef.instruction) 
                                  >> 8U))));
    bufp->fullBit(oldp+20,((1U & ((IData)(vlSelfRef.instruction) 
                                  >> 7U))));
    bufp->fullBit(oldp+21,((1U & ((IData)(vlSelfRef.instruction) 
                                  >> 6U))));
    bufp->fullSData(oldp+22,(vlSelfRef.HackCPU__DOT__x_proc),16);
    bufp->fullSData(oldp+23,(vlSelfRef.HackCPU__DOT__y_proc),16);
    bufp->fullSData(oldp+24,(vlSelfRef.HackCPU__DOT__f_out),16);
    bufp->fullBit(oldp+25,((0U == (IData)(vlSelfRef.outM))));
    bufp->fullBit(oldp+26,((1U & ((IData)(vlSelfRef.outM) 
                                  >> 0x0000000fU))));
    bufp->fullSData(oldp+27,(vlSelfRef.HackCPU__DOT__PC_reg),16);
    bufp->fullBit(oldp+28,((1U & ((~ ((0U == (IData)(vlSelfRef.outM)) 
                                      | ((IData)(vlSelfRef.outM) 
                                         >> 0x0000000fU))) 
                                  & (IData)(vlSelfRef.instruction)))));
    bufp->fullBit(oldp+29,(((0U == (IData)(vlSelfRef.outM)) 
                            & ((IData)(vlSelfRef.instruction) 
                               >> 1U))));
    bufp->fullBit(oldp+30,((IData)((((IData)(vlSelfRef.outM) 
                                     >> 0x0000000fU) 
                                    & ((IData)(vlSelfRef.instruction) 
                                       >> 2U)))));
    bufp->fullBit(oldp+31,((IData)((((IData)(vlSelfRef.instruction) 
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
