#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern char fleetSlots[];
extern s8 D_800E73A4;
extern u32 fleetCenterCol;
extern u32 fleetCenterRow;
extern u8 alienCols;
extern s32 D_800BE9A0;
extern s8 D_800C02D2;
extern u8 alienRows;
extern s32 fleetWave;
extern s8 fleetWaveActive;

/* Resets the fleet wave state and clears the fleet slots, then sets the fleet centre from the alien grid size. */ void resetFleetState(void) {
    s32 i;
    s32 slotOffset;

    i = 0;
    slotOffset = 0;
    fleetWave = 0;
    fleetWaveActive = 0;
    D_800E73A4 = 0;
    D_800C02D2 = 0;
    do {
        fleetSlots[slotOffset] = 0;
        *(s32 *)((s8 *)&D_800BE9A0 + slotOffset) = 0;
        slotOffset += 0xA0;
        i += 1;
    } while (i < 4);
    fleetCenterCol = (u8) alienCols >> 1;
    fleetCenterRow = (u8) alienRows >> 1;
}

