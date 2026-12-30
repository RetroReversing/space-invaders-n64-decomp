#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 unk0[8];
    u8 unk8;
} UnkSub;

typedef struct {
    u8 unk0[0x4C];
    s32 unk4C[0x14];
    u8 unk9C[0x20];
    UnkSub *unkBC;
    u8 unkC0[0x3C];
    s32 unkFC[0x14][3];
    s16 unk1EC[0x14][3];
} UnkObj;

typedef struct {
    u8 unk0;
    UnkObj *unk4;
    s16 unk8;
    s16 unkA;
    s16 unkC[0x14];
    s16 unk34[0x14];
    s32 unk5C[0x14];
    s16 unkAC;
    s16 unkAE;
    s16 unkB0;
    u8 unkB2[0xE];
    void (*unkC0)(s32);
    s32 unkC4;
} Struct_800D75B0;

void disableObj(void *);
void updateObjFlags(void *, s32, s32);

extern Struct_800D75B0 objSlots[];
extern s32 objSlotCount;

/* Clears all 30 object slots: releases any slot still in use (disables its object, then runs its done callback) and resets the slot fields to defaults. */ void resetObjSlots(void) {
    s32 slotIndex;
    s32 index;
    UnkObj *obj;

    for (slotIndex = 0; slotIndex < 30; slotIndex++) {
        if (objSlots[slotIndex].unk0 != 0) {
            obj = objSlots[slotIndex].unk4;
            objSlotCount--;
            for (index = 0, obj = objSlots[slotIndex].unk4; index < objSlots[slotIndex].unk4->unkBC->unk8; index++) {
                objSlots[slotIndex].unk4->unk4C[index] |= 0x10000;
            }
            disableObj(objSlots[slotIndex].unk4);
            objSlots[slotIndex].unk0 = 0;
            ((s16 *)((s8 *)obj + index * 6))[0xF6] = 0;
            ((s16 *)((s8 *)obj + index * 6))[0xF7] = 0;
            ((s16 *)((s8 *)obj + index * 6))[0xF8] = 0;
            obj->unkFC[index][0] = 0;
            obj->unkFC[index][1] = 0;
            obj->unkFC[index][2] = 0;
            updateObjFlags(objSlots[slotIndex].unk4, -0x400001, 0);
            if (objSlots[slotIndex].unkC0 != NULL) {
                objSlots[slotIndex].unkC0(objSlots[slotIndex].unkC4);
            }
        }
        objSlots[slotIndex].unk0 = 0;
        objSlots[slotIndex].unk4 = NULL;
        objSlots[slotIndex].unk8 = 0;
        objSlots[slotIndex].unkA = 1;
        for (index = 0; index < 20; index++) {
            objSlots[slotIndex].unkC[index] = 0;
            objSlots[slotIndex].unk34[index] = 0;
            objSlots[slotIndex].unk5C[index] = 0;
        }
        objSlots[slotIndex].unkAC = -1;
        objSlots[slotIndex].unkAE = -1;
        objSlots[slotIndex].unkB0 = -1;
        objSlots[slotIndex].unkC0 = NULL;
        objSlots[slotIndex].unkC4 = 0;
    }
}

