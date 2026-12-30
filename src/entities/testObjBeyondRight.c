#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern s32 collisionHitFlag;

/* Returns &collisionHitFlag with 0x80 set if the float at offset 4 is past 1450, else NULL. */ /* Returns &collisionHitFlag with 0x80 set if the object's x (offset 4) is past 1450, else NULL. */ s32 *testObjBeyondRight(void *obj) {
    s32 *hitFlag = &collisionHitFlag;
    if (*(f32 *)((s8 *)obj + 4) > 1450.0f) {
        *hitFlag = 0x80;
        return hitFlag;
    }
    return NULL;
}

