#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 type;
    u8 group;
    u8 pad2[2];
    u8 pos[0x34];
    s32 halfWidth;
    s32 halfHeight;
    u8 pad40[0xD8];
} PoolObj;

typedef struct {
    s32 hitKind;
    u8 pad4[0x10];
    PoolObj *hitObj;
} HitResult;

extern u8 rectOverlaps(void *, s32, s32, void *, f32, f32);
extern HitResult collisionHitFlag;
extern PoolObj objPool[0x80];

/* Finds the first active object in objPool, other than self and in a different group, whose box overlaps self's box; records it in collisionHitFlag and returns it, otherwise NULL. */
HitResult *testObjHitsOtherObj(PoolObj *self) {
    s32 i;
    HitResult *hit = &collisionHitFlag;

    for (i = 0; i < 0x80; i++) {
        PoolObj *other = &objPool[i];
        if (((other->type == 1) & (self != other)) &&
            self->group != other->group &&
            rectOverlaps(self->pos, self->halfWidth, self->halfHeight, other->pos, *(f32 *)&other->halfWidth, *(f32 *)&other->halfHeight)) {
            hit->hitKind = 0x100;
            hit->hitObj = other;
            return hit;
        }
    }
    return NULL;
}

