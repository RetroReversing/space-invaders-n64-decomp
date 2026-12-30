#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 videoBlanked;

/* Marks the video output as blanked (videoBlanked = 1). */ void blankVideo(void) {
    videoBlanked = 1;
}

