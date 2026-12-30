#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 movingObjs;

/* Returns the first inactive slot in movingObjs (8 slots of 0x30 bytes), or NULL if all are in use. */ u8 *findFreeMovingObj(void) {
    s32 index;
    u8 *slot;

    index = 0;
    slot = &movingObjs;
loop_1:
    if (*slot != 0) {
        index += 1;
        slot += 0x30;
        if (index >= 8) {
            return NULL;
        }
        goto loop_1;
    }
    return slot;
}

