#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    void *unk0;
    s16 unk4;
    s16 unk6;
} UnkEntry;

extern UnkEntry gEntryTable[];
extern s32 gDefaultObjModel;
extern u16 gDefaultObjParam;

s32 allocEntrySlot(void);
void setObjSlotWord(void *, s32, u16);
void setObjSlotData(void *, s32, s32, f32);
void setObjScale(void *, f32 *);

/* Allocates an entry slot and sets up an object with the default model and parameter, a 1000.0f range and a 2x2x2 scale. Returns NULL when no slot is free. */ void *spawnDefaultObject(void) {
    f32 scale[3];
    s32 slot;
    void *obj;

    slot = allocEntrySlot();
    if (slot == -1) {
        return NULL;
    }
    obj = gEntryTable[slot].unk0;
    setObjSlotWord(obj, 0, gDefaultObjParam);
    setObjSlotData(obj, gDefaultObjModel, 0, 1000.0f);
    scale[0] = 2.0f;
    scale[1] = 2.0f;
    scale[2] = 2.0f;
    setObjScale(obj, scale);
    return obj;
}

