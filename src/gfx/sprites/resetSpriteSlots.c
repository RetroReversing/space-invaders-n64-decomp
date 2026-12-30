#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char spriteSlots[];
extern s16 activeSpriteCount;

/* Clears the in-use flag of every sprite slot (76-byte stride) and zeroes activeSpriteCount. */ void resetSpriteSlots(void) {
    s32 offset;

    offset = 0x3FD4;
    do {
        *(spriteSlots + offset) = 0;
        offset -= 0x4C;
    } while (offset >= 0);
    activeSpriteCount = 0;
}

