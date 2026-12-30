#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void setObjRotation(void *, void *); /* matched callee */
void clearObjStateFields(void *); /* matched callee */
/* Resets an object's rotation to zero and clears its per-object state fields. */ void resetObjState(void *arg0) {
    s32 zeroRotation[3];

    zeroRotation[0] = 0;
    zeroRotation[1] = 0;
    zeroRotation[2] = 0;
    setObjRotation(arg0, zeroRotation);
    clearObjStateFields(arg0);
}

