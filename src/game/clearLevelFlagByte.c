#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Clears the level-end flag byte that resetLevelState points at. */ void clearLevelFlagByte(s8 *flag) {
    *flag = 0;
}
