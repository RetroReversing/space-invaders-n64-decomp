#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    void *unk0;
    s16 unk4;
    s16 unk6;
} UnkEntry;

extern UnkEntry gEntryTable[];
extern u8 soundsDisabled;
extern s32 gObjModelSound;
extern u16 D_800AFC1C;
extern s32 gObjModelMuted;

s32 allocEntrySlot(void);
void setObjSlotWord(void *, s32, u16);
void setObjSlotData(void *, s32, s32, f32);
void setObjScale(void *, f32 *);

/* Allocates an entry slot for a tank and sets its object type, data and unit scale; when sounds are disabled it uses the silent type and clears flag bit 4. */ void *allocTankObj(void) {
    f32 scale[3];
    s32 slotIdx;
    void *obj;

    slotIdx = allocEntrySlot();
    if (slotIdx == -1) {
        return NULL;
    }
    obj = gEntryTable[slotIdx].unk0;
    if (soundsDisabled != 0) {
        setObjSlotWord(obj, 0, 0x24U);
        setObjSlotData(obj, gObjModelMuted, 0, 1000.0f);
        *(s32 *)((s8 *)obj + 4) &= ~4;
    } else {
        setObjSlotWord(obj, 0, D_800AFC1C);
        setObjSlotData(obj, gObjModelSound, 0, 1000.0f);
    }
    scale[0] = 1.0f;
    scale[1] = 1.0f;
    scale[2] = 1.0f;
    setObjScale(obj, scale);
    return obj;
}

