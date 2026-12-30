#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    s16 unk4;
    s16 unk6;
    u8 pad8[0x94];
} Struct800ACC30;

extern s32 gPoolUsedCount;
extern Struct800ACC30 objectPool[0x1F];

/* Takes the first free slot from the 31-slot pool objectPool and marks it in use; returns NULL if the pool is full. */ Struct800ACC30 *allocSharedPoolSlot(void) {
    s32 slotIndex;
    Struct800ACC30 *slot;

    if (gPoolUsedCount >= 0x1F) {
        return NULL;
    }

    for (slotIndex = 0; slotIndex < 0x1F; slotIndex++) {
        if (objectPool[slotIndex].unk1 == 0) {
            objectPool[slotIndex].unk1 = 1;
            gPoolUsedCount++;
            slot = &objectPool[slotIndex];
            break;
        }
    }

    slot->unk2 = 1;
    slot->unk4 = 0;
    slot->unk6 = 0;
    slot->unk0 = 0;
    return slot;
}

