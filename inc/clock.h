/**
 *  @file   : clockModule.h
 *  @author : Shivani Sudhakar Naik
 *  @date   : 24/02/2026
 *  @brief  : Custom clock generator module.
 */

#ifndef CLOCK_MODULE_H
#define CLOCK_MODULE_H

#include <systemc>

/// Clock period in nanoseconds
static constexpr int CLOCK_PERIOD_NS = 10;

/**
 *  @class  : clockModule
 *  @brief  : Generates a user-defined clock signal.
 *
 *  Provides method to generate clock using SC_THREAD.
 */
class clockModule : public sc_core::sc_module
{
public:
    sc_core::sc_out<bool> p_clk_custom;

    SC_HAS_PROCESS(clockModule);

    /**
     *  @brief  : Constructor
     *  @param  : name - Module instance name
     */
 clockModule(sc_core::sc_module_name name);


    void generateClock();
};

#endif