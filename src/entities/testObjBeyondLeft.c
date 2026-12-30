#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern s32 collisionHitFlag;

/* If the object's x (offset 4) is past the left edge (-1450), sets collisionHitFlag to 0x40 and returns it; otherwise returns NULL. */ s32 *testObjBeyondLeft(void *obj) {
    s32 *hitFlag = &collisionHitFlag;
    if (*(f32 *)((s8 *)obj + 4) < -1450.0f) {
        *hitFlag = 0x40;
        return hitFlag;
    }
    return NULL;
}

