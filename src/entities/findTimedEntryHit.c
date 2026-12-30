#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 active;
    u8 pad1[3];
    f32 unk4[7];
    f32 unk20;
    f32 unk24;
    u8 pad28[0x70];
} Entry_800D33A0;

typedef struct {
    u8 pad0[8];
    f32 unk8[6];
    f32 unk20;
    f32 unk24;
} Arg_8002F498;

typedef struct {
    s32 unk0;
    u8 pad4[0x14];
    Entry_800D33A0 *unk18;
} Result_800B0510;

extern Entry_800D33A0 timedEntryTable[];
extern Result_800B0510 collisionHitFlag;
extern s32 rectOverlaps(f32 *, f32, f32, f32 *, f32, f32);

/* Finds the first active timed entry that overlaps the given object's box; on a hit it fills collisionHitFlag and returns it, otherwise NULL. */ Result_800B0510 *findTimedEntryHit(Arg_8002F498 *obj) {
    Result_800B0510 *result = &collisionHitFlag;
    s32 idx;

    for (idx = 0; idx < 0x50; idx++) {
        Entry_800D33A0 *entry = &timedEntryTable[idx];
        if (entry->active == 1 && (rectOverlaps(entry->unk4, entry->unk20, entry->unk24, obj->unk8, obj->unk20, obj->unk24) & 0xFF)) {
            result->unk0 = 0x200;
            result->unk18 = entry;
            return result;
        }
    }
    return NULL;
}

