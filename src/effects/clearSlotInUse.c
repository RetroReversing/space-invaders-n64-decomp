#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Marks a slot as free by clearing its in-use flag. */ void clearSlotInUse(s8 *inUseFlag) {
    *inUseFlag = 0;
}
