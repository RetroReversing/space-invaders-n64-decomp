#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    void *unk0;
    s32 unk4;
} Entry_800AFA10;

void setObjSlotData(void *, s32, s32, f32);
void setObjScale(void *, f32 *);
void setObjSlotWord(void *, s32, u16);
s32 allocEntrySlot(void);

extern Entry_800AFA10 gEntryTable[];
extern s32 D_800AFC88;
extern u16 D_800AFC8C;
extern s32 D_800AFC90;
extern u16 D_800AFC94;
extern s32 D_800AFC98;
extern u16 D_800AFC9C;

/* Allocates an entry slot for an object of the given kind (1 to 3), sets its slot word and data, and returns it at unit scale. Returns NULL if no slot is free or the kind is unknown. */ void *spawnObjOfKind(s32 kind) {
    f32 sp10[3];
    s32 slot;
    s32 slotData;
    void *obj;

    slot = allocEntrySlot();
    if (slot == -1) {
        return NULL;
    }
    obj = gEntryTable[slot].unk0;
    switch (kind) {
    case 1:
        setObjSlotWord(obj, 0, D_800AFC8C);
        slotData = D_800AFC88;
        break;
    case 2:
        setObjSlotWord(obj, 0, D_800AFC94);
        slotData = D_800AFC90;
        break;
    case 3:
        setObjSlotWord(obj, 0, D_800AFC9C);
        slotData = D_800AFC98;
        break;
    default:
        return NULL;
    }
    setObjSlotData(obj, slotData, 0, 1000.0f);
    sp10[0] = 1.0f;
    sp10[1] = 1.0f;
    sp10[2] = 1.0f;
    setObjScale(obj, sp10);
    return obj;
}

