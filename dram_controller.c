// dram_controller.c - baseline
#include <stdint.h>
#include "hw.h"

#define BUS0_TIMEOUT_NS 120

int dram_init(void) {
    // Configure PLL and memory timing as per JEDEC profile A
    if (pll_lock() != 0) return -1;
    set_bus_timing(BUS0_TIMEOUT_NS);
    if (dram_calibrate() != 0) return -2;
    return 0;
}
