#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern s32 objSlotHighWater;
extern s32 objSlotPool;
extern u8 objSlotInUse[];

/* Finds the first free object slot in objSlotPool (16 slots of 0x38 bytes, in-use flag at +0x34), raises objSlotHighWater to cover it, and returns it, or NULL when all are taken. */ s32 *allocObjSlot(void) {
    s32 *slot;
    s32 index;
    s32 flagOffset;
    s32 highWater;

    index = 0;
    slot = &objSlotPool;
    flagOffset = 0;
loop_1:
    if (*(objSlotInUse + flagOffset) == 0) {
        highWater = objSlotHighWater;
        if (highWater < index) {
            highWater = index;
        }
        objSlotHighWater = highWater;
        return slot;
    }
    slot += 0xE;
    index += 1;
    flagOffset += 0x38;
    if (index >= 0x10) {
        return NULL;
    }
    goto loop_1;
}

