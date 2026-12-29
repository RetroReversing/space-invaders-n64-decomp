#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 heapReady;

/* Clears the heapReady flag if it is set. */ /* Clears heapReady if it is set, so the heap is treated as not ready (called at stage teardown). */ void clearHeapReady(void) {
    if (heapReady != 0) {
        heapReady = 0;
    }
}
