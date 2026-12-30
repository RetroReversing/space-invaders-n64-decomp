#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern u16 objAngleOffset;
extern u8 objMirrorFlag;

/* Stores baseAngle in obj at offset 0x1E, negated when the mirror flag is set, plus the global angle offset. */ void setObjMirroredAngle(void *obj, s16 baseAngle) {
    s16 angle = baseAngle;
    if (objMirrorFlag != 0) {
        angle = -angle;
    }
    angle += objAngleOffset;
    *(s16 *)((s8 *)obj + 0x1E) = angle;
}

