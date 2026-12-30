#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 gGameStateChangePending;
extern s8 nextGameState;

/* Marks a game state change as pending and sets the next state to the stage state (2). */ void queueStageGameState(void) {
    gGameStateChangePending = 1;
    nextGameState = 2;
}

