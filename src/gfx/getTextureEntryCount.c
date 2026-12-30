#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 textureEntriesEnd;
extern s32 textureEntriesBase;

/* Returns how many 32-byte texture entries remain in the table: the byte distance from base to end, divided by 32. */ s32 getTextureEntryCount(void) {
    return (s32) (textureEntriesEnd - textureEntriesBase) >> 5;
}

