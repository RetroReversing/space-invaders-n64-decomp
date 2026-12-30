#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 noopCallback();
extern s8 D_800BF8B7;
extern char timedEntryTable[];
extern s32 effectSpawnCount;

/* Resets the effect spawn counter, calls noopCallback, then clears the first byte of each timed entry and 15 bytes of D_800BF8B7. */ void resetEffectState(void) {
    s32 offset;
    s32 count;
    char *flagPtr;

    effectSpawnCount = 0;
    noopCallback();
    offset = 0x2EE8;
    do {
        *(timedEntryTable + offset) = 0;
        offset -= 0x98;
    } while (offset >= 0);
    count = 0xE;
    flagPtr = &D_800BF8B7;
    do {
        *(s8 *)flagPtr = 0;
        count -= 1;
        flagPtr -= 1;
    } while (count >= 0);
}

