#include "clock.h"

clockModule::clockModule(sc_core::sc_module_name name)
    : sc_module(name)
{
    SC_THREAD(generateClock);
}

void clockModule::generateClock()
{
    while (true)
    {
        p_clk_custom.write(true);
        wait(CLOCK_PERIOD_NS / 2, sc_core::SC_NS);

        p_clk_custom.write(false);
        wait(CLOCK_PERIOD_NS / 2, sc_core::SC_NS);
    }
}