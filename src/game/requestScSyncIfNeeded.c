#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 requestScSync();                                /* extern */
extern u8 scSyncDone;

/* Sends the scheduler sync request while scSyncDone is 0; returns 1 when it is already set. */ /* Requests the scheduler sync once; returns 1 without sending again after the first request. */ s32 requestScSyncIfNeeded(void) {
    if (scSyncDone == 0) {
        return requestScSync();
    }
    return 1;
}

