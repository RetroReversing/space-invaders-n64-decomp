#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Sets bit 1 (0x2) of a flags byte. Its counterpart clearActiveFlag clears bit 0. */
void setFlagBit1(u8 *flags) {
    *flags |= 2;
}
