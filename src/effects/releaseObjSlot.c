#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x8];
    u8 unk08;
} UnkObjDef;

typedef struct {
    u8 pad00[0x4C];
    s32 unk4C[20];
    u8 pad9C[0x20];
    UnkObjDef *unkBC;
    u8 padC0[0x3C];
    s32 unkFC[20][3];
    s16 unk1EC[20][3];
} UnkObj;

typedef struct {
    u8 active;
    u8 pad01[3];
    UnkObj *obj;
    s16 unk08;
    s16 unk0A;
    s16 unk0C[20];
    s16 unk34[20];
    void *unk5C[20];
    s16 unkAC;
    s16 unkAE;
    s16 unkB0;
    u8 padB2[0xE];
    void (*unkC0)(s32);
    s32 unkC4;
} ObjSlot;

extern ObjSlot objSlots[30];
extern s32 objSlotCount;

void updateObjFlags(void *, s32, s32);
void releaseSpriteObj(void *);

/* Finds the slot that owns the object, releases it, clears the owner's part flags, runs the slot's done callback and resets the slot. */ void releaseObjSlot(UnkObj *owner) {
    s32 slotIndex;
    s32 partIndex;

    for (slotIndex = 0; slotIndex < 30; slotIndex++) {
        if (objSlots[slotIndex].active && objSlots[slotIndex].obj == owner) {
            objSlotCount--;
            objSlots[slotIndex].active = 0;
            for (partIndex = 0; partIndex < objSlots[slotIndex].obj->unkBC->unk08; partIndex++) {
                releaseSpriteObj(objSlots[slotIndex].unk5C[partIndex]);
                objSlots[slotIndex].unk5C[partIndex] = 0;
                objSlots[slotIndex].obj->unk4C[partIndex] |= 0x10000;
            }
            ((s16 *)((s8 *)owner + partIndex * 6))[0xF6] = 0;
            ((s16 *)((s8 *)owner + partIndex * 6))[0xF7] = 0;
            ((s16 *)((s8 *)owner + partIndex * 6))[0xF8] = 0;
            owner->unkFC[partIndex][0] = 0;
            owner->unkFC[partIndex][1] = 0;
            owner->unkFC[partIndex][2] = 0;
            if (objSlots[slotIndex].unkC0 != 0) {
                objSlots[slotIndex].unkC0(objSlots[slotIndex].unkC4);
            }
            updateObjFlags(objSlots[slotIndex].obj, ~0x400000, 0);
            objSlots[slotIndex].active = 0;
            objSlots[slotIndex].obj = 0;
            objSlots[slotIndex].unk08 = 0;
            objSlots[slotIndex].unk0A = 1;
            for (partIndex = 0; partIndex < 20; partIndex++) {
                objSlots[slotIndex].unk0C[partIndex] = 0;
                objSlots[slotIndex].unk34[partIndex] = 0;
                objSlots[slotIndex].unk5C[partIndex] = 0;
            }
            objSlots[slotIndex].unkAC = -1;
            objSlots[slotIndex].unkAE = -1;
            objSlots[slotIndex].unkB0 = -1;
            objSlots[slotIndex].unkC0 = 0;
            objSlots[slotIndex].unkC4 = 0;
            return;
        }
    }
}

