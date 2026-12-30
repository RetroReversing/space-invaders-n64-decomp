#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 scSyncDone;

/* Sets scSyncDone to 1, recording that the scheduler sync has completed. */ void markScSyncDone(void) {
    scSyncDone = 1;
}

