#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 pfsStateFlag;

/* Sets the flag byte at pfsStateFlag to 1. Purpose of the flag is not yet known; no direct callers found. */ void setFlagDF07On(void) {
    pfsStateFlag = 1;
}
