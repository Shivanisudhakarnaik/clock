/**
 *  @file   : Scoreboard.h
 *  @author : Shivani Sudhakar Naik
 *  @brief  : Clock comparison module.
 */

#ifndef SCOREBOARD_H
#define SCOREBOARD_H

#include <systemc>

/**
 *  @class  : Scoreboard
 *  @brief  : Compares system clock and custom clock.
 *
 *  Detects mismatch between clocks.
 */
class Scoreboard : public sc_core::sc_module
{
public:
    sc_core::sc_in<bool> p_clk_system;
    sc_core::sc_in<bool> p_clk_custom;

    SC_HAS_PROCESS(Scoreboard);

    Scoreboard(sc_core::sc_module_name name);


    void compareClocks();
};

#endif