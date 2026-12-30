#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
u8 initHeap(s32, s32, s32);
void *claimPoolSlot(s32);
void soundCommand(s32, s32, s32, s32, s32);
void resetModeState(void);

extern void *typewriterState;
extern void *D_80070418;

/* Sets up the game's memory and state at startup: initialises the heap, claims the typewriter and second pool slots, plays the start sound and resets the mode state. Returns 1 if the heap fails to initialise, 0 otherwise. */ s32 initGameSystems(void) {
    if (initHeap(0, 0xC8000, 0x40) != 0) {
        return 1;
    }
    if (typewriterState == NULL) {
        typewriterState = claimPoolSlot(1);
    }
    if (D_80070418 == NULL) {
        D_80070418 = claimPoolSlot(1);
    }
    soundCommand(0x3E8, 1, 0, 0, 0);
    resetModeState();
    return 0;
}

