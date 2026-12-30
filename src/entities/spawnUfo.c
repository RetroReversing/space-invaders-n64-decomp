#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setObjPosition(void *, void *);
void enableObj(void *);
s32 setObjMirroredX(void *, s32);
void *createObjOfKind(s32);
s32 resetObjState(void *);

extern u8 soundsDisabled;
extern s32 gUfoActiveCount;

typedef struct {
    u8 active;
    void *obj;
    f32 x;
    f32 y;
    f32 vy;
    f32 vx;
    s8 unk18;
    s8 unk19;
    f32 unk1C;
    f32 unk20;
} UfoSlot;

extern UfoSlot ufoSlots[6];

/* Starts a UFO in the first free slot: it enters from the right edge when fromRight is set, else from the left, at height y. */
void spawnUfo(s32 fromRight, f32 y) {
    s32 i;
    f32 rightEdge;
    f32 leftEdge;

    if (soundsDisabled != 0) {
        leftEdge = -875.0f;
        rightEdge = 875.0f;
    } else {
        leftEdge = -1450.0f;
        rightEdge = 1450.0f;
    }

    for (i = 0; i < 6; i++) {
        UfoSlot *slot = &ufoSlots[i];
        if (slot->active == 0) {
            slot->obj = createObjOfKind(4);
            if (slot->obj != NULL) {
                slot->active = 1;
                resetObjState(slot->obj);
                setObjMirroredX(slot->obj, -0x4000);
                gUfoActiveCount++;
                slot->unk18 = 0;
                slot->unk19 = 1;
                if (fromRight == 0) {
                    slot->x = leftEdge;
                    slot->vx = 1.0f;
                } else {
                    slot->x = rightEdge;
                    slot->vx = -1.0f;
                }
                slot->unk1C = 106.0f;
                slot->y = y;
                slot->vy = 0.0f;
                slot->unk20 = 60.0f;
                setObjPosition(slot->obj, &slot->x);
                enableObj(slot->obj);
            }
            break;
        }
    }
}

