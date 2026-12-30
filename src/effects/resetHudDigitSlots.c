#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void clearObjBit0(void *);
void freeHudTextSlot(s32);
void clearHudGroup(s32);

typedef struct {
    void *unk00;
    u8 pad04[0x06];
    u8 unk0A;
    u8 pad0B;
    u8 unk0C;
    u8 pad0D;
    u8 unk0E;
    u8 unk0F;
    s32 unk10;
    u8 pad14[0x08];
} UnkEntry;

extern UnkEntry hudDigitSlots[];

/* Resets HUD digit slots 23-28: clears their flags, then either deactivates the slot's object or frees its text and redraws it through clearHudGroup. */ void resetHudDigitSlots(void) {
    s32 i;

    for (i = 23; i < 29; i++) {
        hudDigitSlots[i].unk0A = 0;
        hudDigitSlots[i].unk0E = 0;
        hudDigitSlots[i].unk0F = hudDigitSlots[i].unk0C;
        if (hudDigitSlots[i].unk10 == 0) {
            clearObjBit0(hudDigitSlots[i].unk00);
        } else {
            freeHudTextSlot(i);
            switch (i) {
            case 25:
                clearHudGroup(7);
                break;
            case 26:
                clearHudGroup(8);
                break;
            case 23:
                clearHudGroup(5);
                break;
            case 27:
                clearHudGroup(9);
                break;
            case 28:
                clearHudGroup(10);
                break;
            case 24:
                clearHudGroup(6);
                break;
            }
        }
    }
}

