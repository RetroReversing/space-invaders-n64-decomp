#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    void *unk0;
    s16 unk4;
    s16 unk6;
} UnkEntry;

extern UnkEntry gEntryTable[];
extern s32 D_800AFC60;
extern u16 D_800AFC64;

s32 allocEntrySlot(void);
void setObjSlotWord(void *, s32, u16);
void setObjSlotData(void *, s32, s32, f32);
void setObjScale(void *, f32 *);

/* Spawns an entry object: claims a free slot from gEntryTable, sets its word and data, gives it a scale of 2.5 on each axis and returns it, or NULL when no slot is free. */
void *spawnEntryObj(void) {
    f32 scale[3];
    s32 slot;
    void *obj;

    slot = allocEntrySlot();
    if (slot == -1) {
        return NULL;
    }
    obj = gEntryTable[slot].unk0;
    setObjSlotWord(obj, 0, D_800AFC64);
    setObjSlotData(obj, D_800AFC60, 0, 1000.0f);
    scale[0] = 2.5f;
    scale[1] = 2.5f;
    scale[2] = 2.5f;
    setObjScale(obj, scale);
    return obj;
}

