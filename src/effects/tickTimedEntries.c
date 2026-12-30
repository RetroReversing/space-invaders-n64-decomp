#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 active;
    u8 pad01[3];
    f32 unk04[3];
    f32 unk10[3];
    u8 pad1C[0xC];
    void (*cb28)(s32, s32);
    s32 arg2C;
    void (*cb30)(s32);
    s32 arg34;
    s32 timer;
    s32 maxTimer;
    u8 pad40[4];
    void (*cb44)(void *);
    u8 pad48[0x50];
} Entry_800D33A0;

extern Entry_800D33A0 timedEntryTable[];
void addVec3(void *arg0, void *arg1);
s32 noTimedEntryHit(s32, void *);

/* Per-frame: for each active timed entry, runs its callbacks, advances its timer (firing its end callback at maxTimer) and moves it. */ /* Per-frame: for each active timed entry, runs its callbacks, advances its timer (firing its end callback at maxTimer) and moves it. */ void tickTimedEntries(void) {
    s32 index;

    for (index = 0; index < 0x50; index++) {
        Entry_800D33A0 *entry = &timedEntryTable[index];
        if (entry->active == 1) {
            if (entry->cb28 != NULL) {
                s32 callbackArg = noTimedEntryHit(-1, entry);
                if (callbackArg != 0) {
                    entry->cb28(callbackArg, entry->arg2C);
                }
            }
            entry->cb44(entry);
            entry->timer++;
            if (entry->timer == entry->maxTimer) {
                if (entry->cb30 != NULL) {
                    entry->cb30(entry->arg34);
                }
            }
            addVec3(entry->unk04, entry->unk10);
        }
    }
}

