#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 entryPoolEnd;
extern s32 entryPoolNext;

/* Returns how many 16-byte entries are still free: the gap between the next free entry pointer and the pool end. */ s32 getFreeEntryCount(void) {
    return (s32) (entryPoolEnd - entryPoolNext) >> 4;
}
