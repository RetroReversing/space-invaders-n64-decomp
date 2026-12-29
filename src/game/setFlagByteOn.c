#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Sets the flag byte to 1 when the pointer is not NULL. */ void setFlagByteOn(s8 *flag) {
    if (flag != NULL) {
        *flag = 1;
    }
}
