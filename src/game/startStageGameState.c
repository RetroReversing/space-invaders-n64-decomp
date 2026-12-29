#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void queueStageGameState(void); /* matched callee */
/* Queues the stage game state (2) for the next change and returns 0. */ s32 startStageGameState(void) {
    queueStageGameState();
    return 0;
}
