#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 __osPiDevMgr;
extern s32 piCmdQueuePtr;

/* Returns the PI command queue, or NULL if the PI device manager is not set up yet. */ s32 osPiGetCmdQueue(void) {
    if (__osPiDevMgr == 0) {
        return 0;
    }
    return piCmdQueuePtr;
}

