#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char charClassTable[];

/* Returns the upper-case form of ch when it is a lower-case letter, using the character class table. */ s32 toUpperChar(s32 ch) {
    s32 result;

    result = ch;
    if (*(charClassTable + (result & 0xFF)) & 4) {
        result -= 0x20;
    }
    return result;
}

