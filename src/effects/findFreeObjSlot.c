#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern u8 objSlots[];

/* Returns the first unused object slot in objSlots, or NULL if all 30 are in use. */ u8 *findFreeObjSlot(void) {
    s32 index;
    u8 *slot;
    s32 offset;

    index = 0;
    slot = objSlots;
    offset = 0;
loop_1:
    if (*(objSlots + offset) != 0) {
        slot += 0xC8;
        index += 1;
        offset += 0xC8;
        if (index >= 0x1E) {
            return NULL;
        }
        goto loop_1;
    }
    return slot;
}

