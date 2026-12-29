#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Clears the byte that flag points to. */ /* Clears the byte that flag points to. resetLevelState uses it to reset a level flag. */ void clearByteFlag(s8 *flag) {
    *flag = 0;
}
