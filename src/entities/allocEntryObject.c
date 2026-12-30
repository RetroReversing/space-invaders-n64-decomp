#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    void *unk0;
    s16 unk4;
    s16 unk6;
} UnkAFA10;

void setObjSlotData(void *, s32, s32, f32);
void setObjScale(void *, f32 *);
void setObjSlotWord(void *, s32, u16);
s32 allocEntrySlot(void);
extern u8 soundsDisabled;
extern UnkAFA10 gEntryTable[];
extern s32 soundOffSlotData;
extern s32 soundOnSlotData;
extern u16 soundOnSlotWord;

/* Takes a free entry slot and sets up its object (slot word/data depend on soundsDisabled) with unit scale; returns the object, or NULL if no slot is free. */ void *allocEntryObject(void) {
    f32 scale[3];
    s32 slot;
    void *obj;

    slot = allocEntrySlot();
    if (slot == -1) {
        return NULL;
    }
    obj = gEntryTable[slot].unk0;
    if (soundsDisabled != 0) {
        setObjSlotWord(obj, 0, 0x26U);
        setObjSlotData(obj, soundOffSlotData, 0, 1000.0f);
        *(s32 *)((s8 *)obj + 4) &= ~4;
    } else {
        setObjSlotWord(obj, 0, soundOnSlotWord);
        setObjSlotData(obj, soundOnSlotData, 0, 1000.0f);
    }
    scale[0] = 1.0f;
    scale[1] = 1.0f;
    scale[2] = 1.0f;
    setObjScale(obj, scale);
    return obj;
}

