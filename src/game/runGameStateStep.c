#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
s32 runMainGameFrame(void);
s32 changeGameState(void);
s32 updateModeOrPakCheck(void);
extern u8 curGameState;
extern u8 gGameStateChangePending;

/* Runs one game state step: a pending state change takes priority, otherwise the current state's step runs. Returns 1 when the step reports done, else 0. */ s32 runGameStateStep(void) {
    s32 stepResult;

    if (gGameStateChangePending == 0) {
        switch (curGameState) {
            case 0:
                return 0;
            case 1:
                stepResult = updateModeOrPakCheck() & 0xFF;
                break;
            case 2:
                stepResult = runMainGameFrame() & 0xFF;
                break;
            default:
                return 0;
        }
    } else {
        stepResult = changeGameState() & 0xFF;
    }

    if (stepResult == 0) {
        return 0;
    }
    if (stepResult != 0) {
        return 1;
    }
    return 1;
}

