#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    s32 unk0;
    u8 unk4;
    u8 unk5;
    u8 pad[0x22];
} Unk800B5A58;

typedef struct {
    u8 pad0[0xFC];
    s32 unkFC;
    u8 pad100[0x7C];
    s32 unk17C[1];
} UnkArg0;

extern Unk800B5A58 slotCountdowns[];
extern s32 slotCountdownCount;
void soundCommand(s32, s32, s32, s32, s32);

/* Ticks the first active countdown slot: plays the tick sound while it runs; on expiry it clears the slot, decrements the state's counter and reloads its timer to 0x168. */ void tickActiveCountdown(UnkArg0 *state) {
    s32 slot;

    for (slot = 0; slot < slotCountdownCount; slot++) {
        if (slotCountdowns[slot].unk5 != 0) {
            break;
        }
    }
    if (--slotCountdowns[slot].unk0 == 0) {
        if (state->unkFC != 0) {
            state->unkFC--;
        }
        slotCountdowns[slot].unk0 = 0;
        slotCountdowns[slot].unk4 = 0;
        state->unk17C[slot] = 0x168;
    } else {
        soundCommand(0xBBF, 0, 1, 0, 0);
    }
}

