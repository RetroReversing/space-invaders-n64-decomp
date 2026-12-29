#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Zeroes the byte at the given pointer, if it is not NULL. */ void clearFlagByte(s8 *flag) {
    if (flag != NULL) {
        *flag = 0;
    }
}
