#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void clearSlotInUse(s8 *); /* matched callee */
extern s8 *warningBoxId;
extern s8 *mothershipBoxId;

/* Frees the warning-box and mothership-box slots if they are held, and clears their ids. */ void releaseBoxSlots(void) {
    if (warningBoxId != NULL) {
        clearSlotInUse(warningBoxId);
        warningBoxId = NULL;
    }
    if (mothershipBoxId != NULL) {
        clearSlotInUse(mothershipBoxId);
        mothershipBoxId = NULL;
    }
}

