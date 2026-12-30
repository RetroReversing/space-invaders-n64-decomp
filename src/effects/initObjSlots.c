#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 unk0;
    s32 unk4;
    s16 unk8;
    s16 unkA;
    s16 unkC[0x14];
    s16 unk34[0x14];
    s32 unk5C[0x14];
    s16 unkAC;
    s16 unkAE;
    s16 unkB0;
    u8 unkB2[0xE];
    s32 unkC0;
    s32 unkC4;
} Struct_800D75B0;

extern s32 objSystemReady;
extern Struct_800D75B0 objSlots[];
extern s16 objSlotsEnabled;
extern s32 objSlotCount;

/* Boot-time reset of the object slot table: clears all 30 slots to defaults without releasing anything, then sets the system flags. */ void initObjSlots(void) {
    s32 slotIndex;
    s32 fieldIndex;

    objSlotsEnabled = 1;
    for (slotIndex = 0; slotIndex < 30; slotIndex++) {
        objSlots[slotIndex].unk0 = 0;
        objSlots[slotIndex].unk4 = 0;
        objSlots[slotIndex].unk8 = 0;
        objSlots[slotIndex].unkA = 1;
        for (fieldIndex = 0; fieldIndex < 20; fieldIndex++) {
            objSlots[slotIndex].unkC[fieldIndex] = 0;
            objSlots[slotIndex].unk34[fieldIndex] = 0;
            objSlots[slotIndex].unk5C[fieldIndex] = 0;
        }
        objSlots[slotIndex].unkAC = -1;
        objSlots[slotIndex].unkAE = -1;
        objSlots[slotIndex].unkB0 = -1;
        objSlots[slotIndex].unkC0 = 0;
        objSlots[slotIndex].unkC4 = 0;
    }
    objSystemReady = 1;
    objSlotCount = 0;
}

