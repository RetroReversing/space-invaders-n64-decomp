#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 active;
    u8 pad1[7];
    f32 pos[2];
    u8 pad10[0xC];
    s32 halfWidth;
    s32 halfHeight;
} UfoSlot;

typedef struct {
    s32 hitKind;
    s32 unk4;
    s32 unk8;
    UfoSlot *hitSlot;
} HitResult;

extern HitResult collisionHitFlag;
extern UfoSlot ufoSlots[6];
extern s32 rectOverlaps(void *, s32, s32, void *, f32, f32);

/* Tests the object at obj against each active entry of ufoSlots; on the first overlap, records that slot in collisionHitFlag and returns it, otherwise NULL. */
HitResult *testObjHitsFixedRect(u8 *obj) {
    s32 i;
    HitResult *hit = &collisionHitFlag;

    for (i = 0; i < 6; i++) {
        UfoSlot *slot = &ufoSlots[i];
        if (slot->active == 1) {
            if (rectOverlaps(slot->pos, slot->halfWidth, slot->halfHeight, obj + 4,
                             *(f32 *)(obj + 0x38), *(f32 *)(obj + 0x3C)) & 0xFF) {
                hit->hitKind = 8;
                hit->hitSlot = slot;
                return hit;
            }
        }
    }
    return NULL;
}

