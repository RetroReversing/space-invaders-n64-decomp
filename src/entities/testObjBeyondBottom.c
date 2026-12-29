#include "common.h"

extern s32 collisionHitFlag;

/* Returns &collisionHitFlag with 0x20 set if the object's y (offset 8) is below -915, else NULL. */ s32 *testObjBeyondBottom(void *obj) {
    s32 *hitFlag = &collisionHitFlag;
    if (*(f32 *)((s8 *)obj + 8) < -915.0f) {
        *hitFlag = 0x20;
        return hitFlag;
    }
    return NULL;
}
