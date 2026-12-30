#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern u8 objSlots[];
extern s32 D_800D75B4;

/* Returns 1 if any of the 30 object slots is in use with the given id, else 0. */ s32 isObjSlotIdActive(s32 id) {
    s32 index;
    s32 offset;

    for (index = 0, offset = 0; index < 0x1E; index++, offset += 0xC8) {
        if (objSlots[offset] != 0 && *(s32 *)((u8 *)&D_800D75B4 + offset) == id) {
            return 1;
        }
    }
    return 0;
}

