#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0xC];
    f32 centerPos[2];
} CollisionBox;

typedef struct {
    u8 pad0[4];
    CollisionBox *parts[4];
    u8 pad14[0x14];
    f32 centerPos[2];
    u8 pad30[0xB4];
    f32 halfW;
    f32 halfH;
} CollisionObj;

typedef struct {
    u8 active;
    u8 pad1[7];
    f32 pos[2];
    u8 pad10[0x5C];
    s32 halfW;
    s32 halfH;
    u8 busy;
    u8 pad75[7];
    s32 timer;
    u8 pad80[0x40];
} CollisionSlot;

typedef struct {
    s32 hitKind;
    s32 unk4;
    CollisionSlot *hitSlot;
} CollisionResult;

extern u8 rectOverlaps(void *, s32, s32, void *, f32, f32);
extern CollisionResult collisionHitFlag;
extern CollisionSlot gPlayers[];

/* Returns the first active, idle slot whose box overlaps the object's own box or one of its four part boxes. The hit is recorded in collisionHitFlag; returns NULL when nothing overlaps. */
CollisionResult *findCollidingSlot(CollisionObj *obj) {
    CollisionResult *result = &collisionHitFlag;
    s32 i;
    CollisionSlot *slot;

    for (i = 0; i < 4; i++) {
        slot = &gPlayers[i];
        if (slot->active == 1 && slot->busy == 0 && slot->timer == 0) {
            if (rectOverlaps(&slot->pos, slot->halfW, slot->halfH, &obj->centerPos, obj->halfW, obj->halfH)) {
                result->hitKind = 4;
                result->hitSlot = slot;
                return result;
            }
            if (obj->parts[0] != NULL && rectOverlaps(&slot->pos, slot->halfW, slot->halfH, &obj->parts[0]->centerPos, 75.0f, 75.0f)) {
                result->hitKind = 4;
                result->hitSlot = slot;
                return result;
            }
            if (obj->parts[1] != NULL && rectOverlaps(&slot->pos, slot->halfW, slot->halfH, &obj->parts[1]->centerPos, 75.0f, 75.0f)) {
                result->hitKind = 4;
                result->hitSlot = slot;
                return result;
            }
            if (obj->parts[2] != NULL && rectOverlaps(&slot->pos, slot->halfW, slot->halfH, &obj->parts[2]->centerPos, 75.0f, 75.0f)) {
                result->hitKind = 4;
                result->hitSlot = slot;
                return result;
            }
            if (obj->parts[3] != NULL && rectOverlaps(&slot->pos, slot->halfW, slot->halfH, &obj->parts[3]->centerPos, 75.0f, 75.0f)) {
                result->hitKind = 4;
                result->hitSlot = slot;
                return result;
            }
        }
    }
    return NULL;
}

