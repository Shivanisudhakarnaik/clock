/**
 *  @file   : main.cpp
 *  @author : Shivani Sudhakar Naik
 *  @brief  : Testbench for clock comparison.
 */

#include <systemc>
#include "clock.h"
#include "Scoreboard.h"
#include "Monitor.h"

int sc_main(int argc, char* argv[])
{
    // Signal
    sc_core::sc_signal<bool> sig_customClk;

    // Reference system clock
    sc_core::sc_clock sysClk("sysClk", CLOCK_PERIOD_NS, sc_core::SC_NS);

    // Module instances
    clockModule customClkObj("customClkObj");
    Scoreboard  scoreObj("scoreObj");
    Monitor     monitorObj("monitorObj");

    // Binding
    customClkObj.p_clk_custom(sig_customClk);

    scoreObj.p_clk_system(sysClk);
    scoreObj.p_clk_custom(sig_customClk);

    monitorObj.p_clk_system(sysClk);
    monitorObj.p_clk_custom(sig_customClk);

    // Trace
    sc_core::sc_trace_file* tf = sc_core::sc_create_vcd_trace_file("clock_wave");

    sc_core::sc_trace(tf, sysClk, "system_clock");
    sc_core::sc_trace(tf, sig_customClk, "custom_clock");

    // Start simulation
    sc_core::sc_start(100, sc_core::SC_NS);

    sc_core::sc_close_vcd_trace_file(tf);

    return 0;
}