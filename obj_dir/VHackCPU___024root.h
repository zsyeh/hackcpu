// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VHackCPU.h for the primary calling header

#ifndef VERILATED_VHACKCPU___024ROOT_H_
#define VERILATED_VHACKCPU___024ROOT_H_  // guard

#include "verilated.h"


class VHackCPU__Syms;

class alignas(VL_CACHE_LINE_BYTES) VHackCPU___024root final {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(clk,0,0);
    VL_IN8(reset,0,0);
    VL_OUT8(writeM,0,0);
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VstlPhaseResult;
    CData/*0:0*/ __VicoFirstIteration;
    CData/*0:0*/ __VicoPhaseResult;
    CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__reset__0;
    CData/*0:0*/ __VactPhaseResult;
    CData/*0:0*/ __VnbaPhaseResult;
    VL_IN16(inM,15,0);
    VL_IN16(instruction,15,0);
    VL_OUT16(outM,15,0);
    VL_OUT16(addressM,14,0);
    VL_OUT16(pc,14,0);
    SData/*15:0*/ HackCPU__DOT__A_reg;
    SData/*15:0*/ HackCPU__DOT__D_reg;
    SData/*15:0*/ HackCPU__DOT__alu_y;
    SData/*15:0*/ HackCPU__DOT__x_proc;
    SData/*15:0*/ HackCPU__DOT__y_proc;
    SData/*15:0*/ HackCPU__DOT__f_out;
    SData/*15:0*/ HackCPU__DOT__PC_reg;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VicoTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;

    // INTERNAL VARIABLES
    VHackCPU__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    VHackCPU___024root(VHackCPU__Syms* symsp, const char* namep);
    ~VHackCPU___024root();
    VL_UNCOPYABLE(VHackCPU___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
