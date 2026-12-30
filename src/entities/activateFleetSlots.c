#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    /* 0x00 */ u8 active;
    /* 0x01 */ u8 pad01[0x1F];
    /* 0x20 */ s32 count;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 *arr;
    /* 0x2C */ u8 pad2C[0x08];
    /* 0x34 */ s32 unk34;
    /* 0x38 */ u8 pad38[0x68];
} Entry; /* size 0xA0 */

void *allocGameMemory(s32); /* matched callee */
extern Entry fleetSlots[4];

/* For each fleet slot that is inactive and has members, grows its capacity by 50, activates it, and zeroes its member array. */ void activateFleetSlots(void) {
    s32 slotIndex;
    s32 elemIndex;

    for (slotIndex = 0; slotIndex < 4; slotIndex++) {
        Entry *slot = &fleetSlots[slotIndex];
        if (slot->active == 0) {
            if (slot->count > 0) {
                slot->count += 0x32;
                slot->active = 1;
                slot->unk24 = 0;
                slot->arr = allocGameMemory(slot->count * 4);
                for (elemIndex = 0; elemIndex < slot->count; elemIndex++) {
                    slot->arr[elemIndex] = 0;
                }
                slot->unk34 = slot->count;
            }
        }
    }
}

