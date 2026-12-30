#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern EntrySlot gEntryTable[];
extern s32 gSpawnParam;
extern u16 gSpawnType;

s32 allocEntrySlot(void);
void setObjSlotWord(void *obj, s32 index, u16 value);
void setObjSlotData(void *obj, s32 index, s32 kind, f32 value);
void setObjScale(void *obj, f32 *scale);

/* Claims a free gEntryTable slot, sets up its object with the spawn parameters and unit scale, and returns the object (NULL when the table is full). */
void *spawnEntry(void) {
    f32 scale[3];
    s32 slot;
    void *obj;

    slot = allocEntrySlot();
    if (slot == -1) {
        return NULL;
    }
    obj = gEntryTable[slot].obj;
    setObjSlotWord(obj, 0, gSpawnType);
    setObjSlotData(obj, gSpawnParam, 0, 1000.0f);
    scale[0] = 1.0f;
    scale[1] = 1.0f;
    scale[2] = 1.0f;
    setObjScale(obj, scale);
    return obj;
}

