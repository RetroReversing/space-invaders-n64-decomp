#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 memset();

/* Sets count bytes at dst to the low byte of value (wrapper over memset). */ void fillBytes(s32 dst, s32 count, s32 value) {
    memset(dst, value, count);
}
