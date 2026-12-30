#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    s32 unk0;
    u8 unk4;
    u8 unk5;
    u8 pad[0x22];
} Unk800B5A58;

typedef struct {
    u8 pad0[0x82];
    u8 unk82;
    u8 pad83[0x79];
    s32 unkFC;
    u8 pad100[0x25];
    s8 unk125;
    u8 pad126[0x2];
    s32 unk128;
    u8 pad12C[0x3C];
    s32 unk168[1];
} UnkArg0;

extern Unk800B5A58 slotCountdowns[];
extern s32 slotCountdownCount;
void soundCommand(s32, s32, s32, s32, s32);

/* Ticks the first active countdown slot: while it runs it plays sound 0xBBF each tick; when it reaches zero the slot is cleared, its entry in state->unk168 is reset to 0x168, and slots other than 0 may flag the state for the end-of-list sequence. */ void tickSlotCountdown(UnkArg0 *state) {
    s32 slot;
    for (slot = 0; slot < slotCountdownCount; slot++) {
        if (slotCountdowns[slot].unk5 != 0) break;
    }
    if (slot < slotCountdownCount) {

        if (state->unkFC == 0) { slotCountdowns[slot].unk5 = 0; }
        else { slotCountdowns[slot].unk5 = 0; }
        if (--slotCountdowns[slot].unk0 == 0) {
            if (slot == 0) { state->unkFC = 0; } else if (state->unkFC != 0) { state->unkFC--; }
            slotCountdowns[slot].unk0 = 0;
            slotCountdowns[slot].unk4 = 0;
            if ((state->unk82 != 0x63) & (slot != 0)) { state->unk82 = 0x63; state->unk128 = 1; state->unk125 = 1; }
            state->unk168[slot] = 0x168;
        } else {
            soundCommand(0xBBF, 0, 1, 0, 0);
        }
    }
}

