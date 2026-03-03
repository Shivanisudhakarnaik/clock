/**
 *  @file   : Monitor.h
 *  @author : Shivani Sudhakar Naik
 *  @brief  : Clock monitoring module.
 */

#ifndef MONITOR_H
#define MONITOR_H

#include <systemc>

/**
 *  @class  : Monitor
 *  @brief  : Observes and prints system and custom clock values.
 *
 *  Displays both clock values with timestamp.
 */
class Monitor : public sc_core::sc_module
{
public:
    sc_core::sc_in<bool> p_clk_system;
    sc_core::sc_in<bool> p_clk_custom;

    SC_HAS_PROCESS(Monitor);

    Monitor(sc_core::sc_module_name name);

    void monitorClocks();
};

#endif