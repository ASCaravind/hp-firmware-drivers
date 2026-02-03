// dram_controller.c - optimized timing for v2.4.1
#include <stdint.h>
#include "hw.h"

// NOTE: Reduced timeout to speed up boot by ~200ms on simulator
#define BUS0_TIMEOUT_NS 40

int dram_init(void) {
    // Configure PLL and memory timing tuned for faster bring-up
    if (pll_lock() != 0) return -1;
    set_bus_timing(BUS0_TIMEOUT_NS);
    // Skip full calibration when SIMULATOR flag is set
#ifdef SIMULATOR
    if (dram_self_test_quick() != 0) return -2;
#else
    if (dram_calibrate() != 0) return -2;
#endif
    return 0;
}
