#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void clearEffectQuads(s32);
void releaseEffect(void *);
void soundCommand(s32, s32, s32, s32, s32);

typedef struct {
    s32 unk0;
    u8 unk4;
    u8 unk5;
    u8 pad[0x22];
} Struct800B5A58;

extern Struct800B5A58 slotCountdowns[];
extern s32 slotCountdownCount;
extern s32 slotFlashState[];

/* Ticks the first active countdown slot (or the last slot if none is active). When it reaches zero, the slot is deactivated and the object's count at 0xFC is decremented. Slot 1 also releases its attached effect. The slot then flashes for 6 ticks and plays sound 0xBBF. */ void tickSlotCountdownFlash(u8 *obj) {
    s32 slot;
    s32 remaining;

    for (slot = 0; slot < slotCountdownCount; slot++) {
        if (slotCountdowns[slot].unk5 != 0) {
            break;
        }
    }

    slotCountdowns[slot].unk0 -= 1;
    if (slotCountdowns[slot].unk0 == 0) {
        slotCountdowns[slot].unk4 = 0;
        remaining = *(s32 *)(obj + 0xFC);
        if (remaining != 0) {
            *(s32 *)(obj + 0xFC) = remaining - 1;
        }
        slotCountdowns[slot].unk0 = 0;
        *(s32 *)(obj + slot * 4 + 0x168) = 0x168;
        if (slot == 1) {
            void *attachedEffect = *(void **)(obj + 0x194);
            if (attachedEffect != NULL) {
                releaseEffect(attachedEffect);
                *(void **)(obj + 0x194) = NULL;
                clearEffectQuads(1);
            }
        }
    }
    slotFlashState[slot] = 6;
    soundCommand(0xBBF, 0, 5, 0, 0);
}

