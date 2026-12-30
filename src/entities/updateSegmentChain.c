#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

typedef struct {
    u8 pad0[0xC];
    Vec3 pos;
} Part;

typedef struct {
    Part *parts[5];
} PartList;

typedef struct {
    PartList parts;
    u8 pad14[0x34 - 0x14];
    f32 unk34[3];
    f32 unk40[3];
    f32 unk4C[3];
    u8 pad58[0x78 - 0x58];
    u16 unk78[5];
    u8 pad82[0x88 - 0x82];
    f32 unk88;
    u8 pad8C[0xD4 - 0x8C];
    s16 unkD4;
} StructA;

f32 sinAngle(s16);
void setObjMirroredAngle(Part *, s16);
s16 getObjMirroredAngle(Part *);
void moveObjTowardsXY(Part *, Vec3 *, f32);

/* Moves each chained part after the first so it trails its predecessor, turning and following at a limited rate. */ void updateSegmentChain(StructA *chain) {
    volatile PartList partsCopy;
    Vec3 anchorOffset;
    Vec3 anchorPosCopy;
    Vec3 anchorPos;
    s32 i;
    u16 prevAngle;
    u16 newAngle;
    s16 mirroredAngle;
    s16 angleDelta;
    s16 maxDelta;
    s16 clampedDelta;

    partsCopy.parts[0] = chain->parts.parts[0];
    partsCopy.parts[1] = chain->parts.parts[1];
    partsCopy.parts[2] = chain->parts.parts[2];
    partsCopy.parts[3] = chain->parts.parts[3];
    partsCopy.parts[4] = chain->parts.parts[4];
    for (i = 1; i < 5; i++) {
        if (i == 1) {
            anchorOffset.x = -(sinAngle((s16)(chain->unk78[0] + 0x4000)) * 450.0f);
            anchorOffset.y = -(sinAngle(chain->unk78[0]) * 450.0f);
        } else {
            anchorOffset.x = -(sinAngle((s16)(chain->unk78[i - 1] + 0x4000)) * 350.0f);
            anchorOffset.y = -(sinAngle(chain->unk78[i - 1]) * 350.0f);
        }
        anchorOffset.z = 0.0f;
        chain->unk34[i] = anchorOffset.x + partsCopy.parts[i - 1]->pos.x;
        chain->unk40[i] = anchorOffset.y + partsCopy.parts[i - 1]->pos.y;
        chain->unk4C[i] = anchorOffset.z + partsCopy.parts[i - 1]->pos.z;
        prevAngle = chain->unk78[i - 1];
        mirroredAngle = getObjMirroredAngle(partsCopy.parts[i]);
        angleDelta = prevAngle - mirroredAngle;
        clampedDelta = angleDelta;
        maxDelta = chain->unkD4;
        if (angleDelta > maxDelta) {
            clampedDelta = maxDelta;
        } else if (angleDelta < -maxDelta) {
            clampedDelta = -maxDelta;
        }
        newAngle = mirroredAngle + clampedDelta;
        chain->unk78[i] = newAngle;
        setObjMirroredAngle(partsCopy.parts[i], newAngle);
        anchorPos.x = chain->unk34[i];
        anchorPos.y = chain->unk40[i];
        anchorPos.z = chain->unk4C[i];
        anchorPosCopy = anchorPos;
        moveObjTowardsXY(partsCopy.parts[i], &anchorPosCopy, chain->unk88);
    }
}

