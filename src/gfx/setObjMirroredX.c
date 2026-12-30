#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern u16 objAngleOffset;
extern u8 objMirrorFlag;

/* Sets the object's two X position fields to x, negated when the mirror flag is set, plus the angle offset. */ void setObjMirroredX(void *obj, s16 x) {
    s16 mirroredX = x;
    if (objMirrorFlag != 0) {
        mirroredX = -mirroredX;
    }
    mirroredX += objAngleOffset;
    *(s16 *)((s8 *)obj + 0x18) = mirroredX;
    *(s16 *)((s8 *)obj + 0x1C) = mirroredX;
}

