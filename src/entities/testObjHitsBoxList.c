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

/* Tests an object against each active box in the list; on the first overlap it records the hit in collisionHitFlag and returns it, otherwise NULL. */ /* Checks an object's 100x54 box against the active boxes in the list; on the first overlap it records the hit in collisionHitFlag and returns it, otherwise NULL. */ UnkRet *testObjHitsBoxList(u8 *obj) {
    UnkRet *result = &collisionHitFlag;
    s32 boxIdx;

    for (boxIdx = 0; boxIdx < 8; boxIdx++) {
        UnkEntry *entry = &movingObjs[boxIdx];
        if (entry->unk0 == 1 && rectOverlaps(entry->unk8, 100.0f, 54.0f, obj + 4, *(f32 *)(obj + 0x38), *(f32 *)(obj + 0x3C))) {
            result->unk0 = 0x400;
            result->unk1C = entry;
            return result;
        }
    }
    return NULL;
}

