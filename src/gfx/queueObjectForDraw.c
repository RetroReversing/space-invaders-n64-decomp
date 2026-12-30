#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void transformPointByMatrix(void *, void *, void *);
void *allocDrawRecord(void);
s16 isInsideViewVolume(f32 *, f32);
extern s32 viewMatrix;

/* Queues an object for drawing: positions it in view space, culls it against the view volume, picks its LOD level, and writes a draw record from drawRecordNext. */ void queueObjectForDraw(void *obj) {
    f32 worldPos[3];
    f32 viewPos[3];
    f32 pad[1];
    f32 worldY;
    f32 lodScale;
    f32 offsetY;
    f32 cullRadius;
    s16 visibleFlag;
    s32 flags;
    s32 flagsAfterCull;
    u32 lodIndex;
    void *lodEntry;
    void *objType;
    void *record;

    objType = *(void **)((s8 *)obj + 0xBC);
    worldPos[0] = *(f32 *)((s8 *)obj + 0xC);
    worldY = *(f32 *)((s8 *)obj + 0x10);
    worldPos[1] = worldY;
    worldPos[2] = *(f32 *)((s8 *)obj + 0x14);
    flags = *(s32 *)((s8 *)obj + 4);
    lodScale = 1.0f;
    visibleFlag = 1;
    if (flags & 4) {
        offsetY = *(f32 *)((s8 *)*(void **)((s8 *)obj + 0x3C) + 0x5C);
        if ((f64)offsetY == 0.0) {
            offsetY = *(f32 *)((s8 *)objType + 0x44);
        }
        if (flags & 8) {
            offsetY *= *(f32 *)((s8 *)obj + 0x24);
        }
        worldPos[1] = worldY + offsetY;
    }
    if (!(*(s32 *)((s8 *)obj + 4) & 0x20)) {
        transformPointByMatrix(&viewMatrix, worldPos, viewPos);
    } else {
        viewPos[0] = worldPos[0];
        viewPos[1] = worldPos[1];
        viewPos[2] = worldPos[2];
    }
    flagsAfterCull = *(s32 *)((s8 *)obj + 4);
    if (!(flagsAfterCull & 0x40)) {
        cullRadius = *(f32 *)((s8 *)objType + 0x18);
        if (flagsAfterCull & 8) {
            cullRadius *= *(f32 *)((s8 *)obj + 0x28);
        }
        visibleFlag = isInsideViewVolume(viewPos, cullRadius);
        if (!(visibleFlag & 0xFFFF)) {
            return;
        }
    }
    if (*(s32 *)((s8 *)obj + 4) & 8) {
        lodScale = *(f32 *)((s8 *)obj + 0x28);
    }
    for (lodIndex = 0; lodIndex < (u32)(*(u16 *)((s8 *)obj + 0xB0) - 1); lodIndex++) {
        if (viewPos[2] < (*(f32 *)((s8 *)obj + lodIndex * 0x10 + 0xB4) * lodScale)) {
            break;
        }
    }
    record = allocDrawRecord();
    *(s16 *)((s8 *)record + 4) = 0;
    *(s32 *)((s8 *)record + 0) = *(s32 *)((s8 *)obj + 4);
    *(s16 *)((s8 *)record + 6) = visibleFlag;
    *(void **)((s8 *)record + 0x4C) = obj;
    *(f32 *)((s8 *)record + 0x38) = viewPos[0];
    *(f32 *)((s8 *)record + 0x3C) = viewPos[1];
    *(f32 *)((s8 *)record + 0x40) = viewPos[2];
    *(f32 *)((s8 *)record + 0x2C) = worldPos[0];
    *(f32 *)((s8 *)record + 0x30) = worldPos[1];
    *(f32 *)((s8 *)record + 0x34) = worldPos[2];
    *(u16 *)((s8 *)record + 0xE) = *(u16 *)((s8 *)obj + 0x1A);
    *(u16 *)((s8 *)record + 0x10) = *(u16 *)((s8 *)obj + 0x1C);
    *(u16 *)((s8 *)record + 0x12) = *(u16 *)((s8 *)obj + 0x1E);
    *(f32 *)((s8 *)record + 0x20) = *(f32 *)((s8 *)obj + 0x20);
    *(f32 *)((s8 *)record + 0x24) = *(f32 *)((s8 *)obj + 0x24);
    lodEntry = (s8 *)obj + (lodIndex * 0x10);
    *(f32 *)((s8 *)record + 0x28) = *(f32 *)((s8 *)obj + 0x28);
    *(s32 *)((s8 *)record + 0x44) = *(s32 *)((s8 *)lodEntry + 0xBC);
    *(s16 *)((s8 *)record + 8) = (s16)(*(u16 *)((s8 *)lodEntry + 0xB8) + *(u16 *)((s8 *)obj + 0x46));
    *(u16 *)((s8 *)record + 0xA) = *(u16 *)((s8 *)lodEntry + 0xBA);
    if (*(s32 *)((s8 *)obj + 0xF8) & 0x400000) {
        *(void **)((s8 *)record + 0x48) = (s8 *)obj + 0x1EC;
    } else if (*(s32 *)((s8 *)obj + 4) & 4) {
        *(void **)((s8 *)record + 0x48) = (s8 *)*(void **)((s8 *)obj + 0x3C) + 0x60;
    }
}

