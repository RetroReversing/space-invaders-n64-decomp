#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 heapReservedBlock;

/* Records the block reserved for the heap, as set up by gameMain. */ void setHeapReservedBlock(s32 block) {
    heapReservedBlock = block;
}
