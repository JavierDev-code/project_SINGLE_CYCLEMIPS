// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vmips_single_cycle.h for the primary calling header

#include "Vmips_single_cycle__pch.h"
#include "Vmips_single_cycle__Syms.h"
#include "Vmips_single_cycle___024root.h"

void Vmips_single_cycle___024root___ctor_var_reset(Vmips_single_cycle___024root* vlSelf);

Vmips_single_cycle___024root::Vmips_single_cycle___024root(Vmips_single_cycle__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vmips_single_cycle___024root___ctor_var_reset(this);
}

void Vmips_single_cycle___024root::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

Vmips_single_cycle___024root::~Vmips_single_cycle___024root() {
}
