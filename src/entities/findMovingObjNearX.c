#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 active;
    u8 pad1[7];
    f32 x;
    u8 padC[0x24];
} MovingObj;

extern MovingObj movingObjs[8];

/* Returns the index of the first active moving object (type 1) whose X is within 50 units of *xPos, or -1 if none is. */
s32 findMovingObjNearX(f32 *xPos) {
    s32 i;

    for (i = 0; i < 8; i++) {
        MovingObj *p = &movingObjs[i];
        if (p->active == 1) {
            f32 lo = p->x - 50.0f;
            f32 hi = p->x + 50.0f;
            if (lo <= *xPos && *xPos <= hi) {
                return i;
            }
        }
    }
    return -1;
}

