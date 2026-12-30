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
    u8 pad14[0x78 - 0x14];
    u16 unk78[5];
    u8 pad82[0xD4 - 0x82];
    s16 unkD4;
} StructA;

void setObjPosition(Part *, Vec3 *);
void setObjRotation(Part *, Vec3 *);
f32 sinAngle(s16);
s32 atan2Angle(f32, f32);

/* Places each chained part at a fixed distance behind its predecessor and turns it to face the target, with the turn rate limited. */ void aimSegmentChain(StructA *chain) {
    volatile PartList partsCopy;
    Vec3 targetPos;
    f32 targetDelta[2];
    Vec3 rotation;
    s32 i;
    u16 newAngle;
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
            targetPos.x = -(sinAngle((s16)(chain->unk78[0] + 0x4000)) * 450.0f);
            targetPos.y = -(sinAngle(chain->unk78[0]) * 450.0f);
        } else {
            targetPos.x = -(sinAngle((s16)(chain->unk78[i - 1] + 0x4000)) * 350.0f);
            targetPos.y = -(sinAngle(chain->unk78[i - 1]) * 350.0f);
        }
        targetPos.z = 0.0f;
        targetPos.x += partsCopy.parts[i - 1]->pos.x;
        targetPos.y += partsCopy.parts[i - 1]->pos.y;
        targetPos.z += partsCopy.parts[i - 1]->pos.z;
        targetDelta[0] = targetPos.x - partsCopy.parts[i]->pos.x;
        targetDelta[1] = targetPos.y - partsCopy.parts[i]->pos.y;
        angleDelta = atan2Angle(targetDelta[1], targetDelta[0]) - (newAngle = chain->unk78[i]);
        maxDelta = chain->unkD4;
        clampedDelta = angleDelta;
        if (angleDelta > maxDelta) {
            clampedDelta = maxDelta;
        } else if (angleDelta < -maxDelta) {
            clampedDelta = -maxDelta;
        }
        newAngle += clampedDelta;
        chain->unk78[i] = newAngle;
        setObjPosition(partsCopy.parts[i], &targetPos);
        rotation.x = 0.0f;
        rotation.y = 0.0f;
        rotation.z = (f32)((s16)newAngle - 0x4000);
        setObjRotation(partsCopy.parts[i], &rotation);
    }
}

