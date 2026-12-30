#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern u8 startStageGameState(void);
extern u8 changeGameState(void);
extern s8 nextGameState;

/* Queues game state 1 as the next state and switches to it. Returns 1 if the switch fails, otherwise 0. */ s32 switchToGameState1(void) {
    nextGameState = 1;
    if (!startStageGameState()) {
        return changeGameState() != 0;
    }
    return 1;
}

