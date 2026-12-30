#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void copyObjectPosition(void *, void *);
void *acquireSpriteObj(s16);
s32 queueSpriteRelease(void *);

typedef struct {
    u8 unk00;
    u8 unk01;
    s16 unk02;
    u16 unk04;
    u16 unk06;
    void *unk08;
} EntryC;

extern EntryC smokeTrailSlots[10];

/* Ticks the 10 spawn timers. Each active timer with a target clears itself once the target is gone. Otherwise, when its counter is a multiple of its period, it spawns its object type and attaches it to the target. The counter then advances. */ void tickSpawnTimers(void) {
    s32 idx;
    void *spawned;

    for (idx = 0; idx < 10; idx++) {
        if (smokeTrailSlots[idx].unk00 != 0) {
            if (smokeTrailSlots[idx].unk08 == NULL) {
                smokeTrailSlots[idx].unk00 = 0;
            } else if (smokeTrailSlots[idx].unk02 != -1 && (smokeTrailSlots[idx].unk06 % smokeTrailSlots[idx].unk04) == 0) {
                spawned = acquireSpriteObj(smokeTrailSlots[idx].unk02);
                if (spawned != NULL) {
                    queueSpriteRelease(spawned);
                    copyObjectPosition(spawned, smokeTrailSlots[idx].unk08);
                }
            }
            smokeTrailSlots[idx].unk06++;
        }
    }
}

