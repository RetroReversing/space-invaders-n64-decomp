#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 dlHeapEnd;
extern s32 dlHeapCursor;

/* Returns how many 8-byte display list commands fit between the display list heap cursor and its end. */ s32 countFreeDlCommands(void) {
    return (s32) (dlHeapEnd - dlHeapCursor) >> 3;
}

