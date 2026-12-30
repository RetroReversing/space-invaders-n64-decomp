#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x150];
    void (*fn150)(void *);
    void (*fn154)(void *);
    s32 (*fn158)(void *);
} Obj800E43F0;

typedef struct {
    u8 pad0[0x1D];
    s8 f1D;
    u8 pad1[0x28 - 0x1E];
} Entry800B5A40;

void updateDyingIfReady(void *, void *);
void drawBlinkingPromptText(void);
void updateMeterBar(void *);
void emptyGameStateHook(void *);
void releaseHandleSlots(void);
void *checkCollisionIfFlagged(s32, void *);
s32 soundCommand(s32, s32, s32, s32, s32);
s32 areAllGroupsDone(void);

extern u8 D_80070420;
extern Entry800B5A40 countdownSlots[];
extern s32 slotCountdownCount;
extern Obj800E43F0 stageState;
extern u8 D_800E44DC;
extern void (*D_800E4540)(void *);
extern void (*D_800E4544)(void *);

/* Per-frame update of the current game state: runs its exit hooks when a switch is pending, clears the countdown slots, then runs its update and returns 1 once the state reports done. */ s32 updateGameState(void) {
    Obj800E43F0 *state = &stageState;
    s32 i;
    void *record;

    if ((D_800E4544 != NULL) && (D_800E44DC == 0)) {
        D_800E4544(state);
        D_800E4540(state);
        drawBlinkingPromptText();
        return 0;
    }
    for (i = 0; i < slotCountdownCount; i++) {
        Entry800B5A40 *entry = &countdownSlots[i];
        entry->f1D = 0;
    }
    if (!(areAllGroupsDone() & 0xFF)) {
        soundCommand(0x3EC, 6, 0, 0, 0);
    }
    if (state->fn158(state) & 0xFF) {
        releaseHandleSlots();
        return 1;
    }
    if (state->fn150 != NULL) {
        state->fn150(state);
    }
    record = checkCollisionIfFlagged(4, state);
    if (record != NULL) {
        updateDyingIfReady(record, state);
    }
    if (D_80070420 != 0) {
        updateMeterBar(state);
        emptyGameStateHook(state);
    }
    return 0;
}

