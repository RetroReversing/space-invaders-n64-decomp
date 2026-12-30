#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern u8 spriteObjPool[];
extern u8 lastSpriteObjIndex[];
extern u8 spriteObjFlags[];

/* Finds the first sprite object whose flags bit 0 is clear, records its index in lastSpriteObjIndex and returns it; returns NULL if all 216 are in use. */ s32 *allocSpriteObj(void) {
    s32 *obj;
    s32 index;
    s32 flagOffset;

    index = 0;
    obj = (s32 *)spriteObjPool;
    flagOffset = 0;
loop_1:
    if (*(u16 *)(spriteObjFlags + flagOffset) & 1) {
        obj += 0x13;
        index += 1;
        flagOffset += 0x4C;
        if (index >= 0xD8) {
            return NULL;
        }
        goto loop_1;
    }
    *(s16 *)(lastSpriteObjIndex + flagOffset) = index;
    return obj;
}

