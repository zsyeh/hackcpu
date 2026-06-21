// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VHACKCPU__SYMS_H_
#define VERILATED_VHACKCPU__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "VHackCPU.h"

// INCLUDE MODULE CLASSES
#include "VHackCPU___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES) VHackCPU__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    VHackCPU* const __Vm_modelp;
    bool __Vm_activity = false;  ///< Used by trace routines to determine change occurred
    uint32_t __Vm_baseCode = 0;  ///< Used by trace routines when tracing multiple models
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    VHackCPU___024root             TOP;

    // CONSTRUCTORS
    VHackCPU__Syms(VerilatedContext* contextp, const char* namep, VHackCPU* modelp);
    ~VHackCPU__Syms();

    // METHODS
    const char* name() const { return TOP.vlNamep; }
};

#endif  // guard
