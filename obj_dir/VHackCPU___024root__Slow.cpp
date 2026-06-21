// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VHackCPU.h for the primary calling header

#include "VHackCPU__pch.h"

void VHackCPU___024root___ctor_var_reset(VHackCPU___024root* vlSelf);

VHackCPU___024root::VHackCPU___024root(VHackCPU__Syms* symsp, const char* namep)
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    VHackCPU___024root___ctor_var_reset(this);
}

void VHackCPU___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

VHackCPU___024root::~VHackCPU___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
