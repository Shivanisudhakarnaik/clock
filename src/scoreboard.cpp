#include "Scoreboard.h"
#include <iostream>

Scoreboard::Scoreboard(sc_core::sc_module_name name)
    : sc_module(name)
{
    SC_METHOD(compareClocks);
    sensitive << p_clk_system << p_clk_custom;
}

void Scoreboard::compareClocks()
{
    if (p_clk_system.read() != p_clk_custom.read())
    {
        std::cout << "Mismatch detected at "
                  << sc_core::sc_time_stamp()
                  << std::endl;
    }
    else{
        std::cout << "No Mismatch detected at "
                  << sc_core::sc_time_stamp()
                  << std::endl;
    }
}