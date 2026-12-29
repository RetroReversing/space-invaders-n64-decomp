#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 spriteSlotCount;

/* Resets the sprite slot count to zero. Returns 0. */ s32 clearSpriteSlotCount(void) {
    spriteSlotCount = 0;
    return 0;
}
