#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern s32 collisionHitFlag;

/* Tests whether an object is past the top boundary (y > 915). A type 0x11 object also counts when its far edge (y + 0x3C) is past it. On a hit, sets collisionHitFlag to 0x10 and returns its address; otherwise returns NULL. */
s32 *testObjBeyondTop(void *obj) {
    f32 y;
    s32 *hitFlag = &collisionHitFlag;

    y = *(f32 *)((s8 *)obj + 8);
    if ((y > 915.0f) || ((*(u8 *)((s8 *)obj + 1) == 0x11) && ((y + *(f32 *)((s8 *)obj + 0x3C)) > 915.0f))) {
        *hitFlag = 0x10;
        return hitFlag;
    }
    return NULL;
}

