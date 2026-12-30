#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    void *unk0;
    u8 pad4[0x24];
    f32 unk28;
    u8 pad2C[0x56];
    s8 unk82;
    u8 pad83[0x95];
    s32 unk118;
    u8 pad11C[0x9];
    s8 unk125;
    u8 pad126[0x2];
    s32 unk128;
} UnkStruct;

void setObjPosition(void *, void *);
extern s32 sweepFrameCount;

/* Moves a sweeper object 22.5 units per frame toward the edge in its direction (state 0 is left, 1 is right), clamps it at +/-1000, and switches it to done after 61 frames or on reaching an edge. */ void updateSweepMotion(UnkStruct *sweeper) {
    sweepFrameCount++;
    if (sweepFrameCount >= 61) {
        sweeper->unk118 = 4;
    }
    switch (sweeper->unk118) {
    case 0:
        sweeper->unk28 -= 22.5f;
        if (sweeper->unk28 <= -1000.0f) {
            sweeper->unk28 = -1000.0f;
            sweeper->unk118 = 4;
        }
        break;
    case 1:
        sweeper->unk28 += 22.5f;
        if (sweeper->unk28 >= 1000.0f) {
            sweeper->unk28 = 1000.0f;
            sweeper->unk118 = 4;
        }
        break;
    case 4:
        sweepFrameCount = 0;
        sweeper->unk82 = 8;
        sweeper->unk128 = 6;
        sweeper->unk125 = 1;
        break;
    }
    setObjPosition(sweeper->unk0, &sweeper->unk28);
}

