#include "Monitor.h"
#include <iostream>

Monitor::Monitor(sc_core::sc_module_name name)
    : sc_module(name)
{
    SC_METHOD(monitorClocks);
    sensitive << p_clk_system << p_clk_custom;
}

void Monitor::monitorClocks()
{
    std::cout << "Time: "
              << sc_core::sc_time_stamp()
              << " | SystemClk: "
              << p_clk_system.read()
              << " | CustomClk: "
              << p_clk_custom.read()
              << std::endl;
}