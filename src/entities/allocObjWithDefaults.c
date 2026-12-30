#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    void *unk0;
    s16 unk4;
    s16 unk6;
} UnkEntry;

extern UnkEntry gEntryTable[];
extern s32 D_800AFCA8;
extern u16 D_800AFCAC;

s32 allocEntrySlot(void);
void setObjSlotWord(void *, s32, u16);
void setObjSlotData(void *, s32, s32, f32);
void setObjScale(void *, f32 *);

/* Allocates an entry slot, sets its default slot word and data (1000.0f), and sets unit scale. Returns the object, or NULL if no slot is free. */ void *allocObjWithDefaults(void) {
    f32 scale[3];
    s32 slot;
    void *obj;

    slot = allocEntrySlot();
    if (slot == -1) {
        return NULL;
    }
    obj = gEntryTable[slot].unk0;
    setObjSlotWord(obj, 0, D_800AFCAC);
    setObjSlotData(obj, D_800AFCA8, 0, 1000.0f);
    scale[0] = 1.0f;
    scale[1] = 1.0f;
    scale[2] = 1.0f;
    setObjScale(obj, scale);
    return obj;
}

