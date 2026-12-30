#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    void *unk0;
    s16 unk4;
    s16 unk6;
} UnkEntry;

extern UnkEntry gEntryTable[];
extern s32 D_800AFC78;
extern u16 D_800AFC7C;

s32 allocEntrySlot(void);
void setObjSlotWord(void *, s32, u16);
void setObjSlotData(void *, s32, s32, f32);
void setObjScale(void *, f32 *);

/* Claims a free entry slot and sets up its object with default slot data and a unit scale. Returns the object, or NULL if no slot is free. */ void *allocDefaultObj(void) {
    f32 unitScale[3];
    s32 slot;
    void *obj;

    slot = allocEntrySlot();
    if (slot == -1) {
        return NULL;
    }
    obj = gEntryTable[slot].unk0;
    setObjSlotWord(obj, 0, D_800AFC7C);
    setObjSlotData(obj, D_800AFC78, 0, 1000.0f);
    unitScale[0] = 1.0f;
    unitScale[1] = 1.0f;
    unitScale[2] = 1.0f;
    setObjScale(obj, unitScale);
    return obj;
}

