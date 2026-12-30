#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    s32 unk0;
    u8 pad4[0x24];
} Rec_D_800B5A58;
extern Rec_D_800B5A58 slotCountdowns[];
extern s32 slotCountdownCount;

/* Returns the sum of the countdown values (unk0) over the first slotCountdownCount entries of slotCountdowns. */ s32 sumSlotCountdowns(void) {
    s32 index;
    s32 total;

    total = 0;
    for (index = 0; index < slotCountdownCount; index++) {
        total += slotCountdowns[index].unk0;
    }
    return total;
}

