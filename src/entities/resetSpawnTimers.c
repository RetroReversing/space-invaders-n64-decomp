#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* fitted from the matched look-alike func_80139B90_packed_overlay_EE2870 in Monaco Grand Prix (82% similar) by autopilot */
/* adapted from similar verified C in func_80143A78_packed_overlay_EE2870 in Monaco Grand Prix (matched), with its names changed by decompdecomp */
typedef struct {
    u8 unk0;
    u8 pad1[1];
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s32 unk8;
} Rec_D_800D2C80;
extern Rec_D_800D2C80 smokeTrailSlots[];

/**
 * Sets each spawn timer record to idle: flag 0, countdown -1, timer 0.
 */
void resetSpawnTimers(void) {
    s32 idx;

    for (idx = 0; idx < 10; idx++) {
        smokeTrailSlots[idx].unk0 = 0;
        smokeTrailSlots[idx].unk2 = -1;
        smokeTrailSlots[idx].unk6 = 0;
        smokeTrailSlots[idx].unk4 = 1;
        smokeTrailSlots[idx].unk8 = 0;
    }
}

