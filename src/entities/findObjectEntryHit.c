#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 unk0;
    u8 pad1[7];
    u8 unk8[0x28];
} UnkEntry;

typedef struct {
    s32 unk0;
    u8 pad4[0x18];
    void *unk1C;
} UnkRet;

extern u8 rectOverlaps(void *, f32, f32, void *, f32, f32);
extern UnkEntry movingObjs[8];
extern UnkRet collisionHitFlag;

/* Finds the first enabled entry in the 8-slot table that overlaps the given object's box; on a hit it fills collisionHitFlag and returns it, otherwise NULL. */ UnkRet *findObjectEntryHit(u8 *obj) {
    UnkRet *result = &collisionHitFlag;
    s32 idx;

    for (idx = 0; idx < 8; idx++) {
        UnkEntry *entry = &movingObjs[idx];
        if (entry->unk0 == 1 && rectOverlaps(entry->unk8, 100.0f, 54.0f, obj + 8, *(f32 *)(obj + 0x20), *(f32 *)(obj + 0x24))) {
            result->unk0 = 0x400;
            result->unk1C = entry;
            return result;
        }
    }
    return NULL;
}

