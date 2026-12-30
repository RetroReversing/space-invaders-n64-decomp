#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s16 countActiveObjs();                                /* extern */
extern s16 objTableCount;
extern s8 objTableDirty;

/* Clears the pending flag, recounts the active object table slots into objTableCount, and marks objTableDirty. */ void refreshObjTableCount(s8 *pendingFlag) {
    *pendingFlag = 0;
    objTableCount = countActiveObjs();
    objTableDirty = 1;
}

