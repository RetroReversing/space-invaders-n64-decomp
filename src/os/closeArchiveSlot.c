#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Frees an archive slot by clearing its data pointer. */ void closeArchiveSlot(s32 *slotPtr) {
    *slotPtr = 0;
}
