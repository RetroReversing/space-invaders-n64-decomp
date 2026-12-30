#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
s32 clearSpriteSlotCount(void);
void teardownStage(void);
void stopTypewriterText(void);
void initRecordTable(void);
void emptyStageHook(void);
u8 initGameState(void);
u8 initGameSystems(void);
extern u8 curGameState;
extern s8 gGameStateChangePending;
extern u8 nextGameState;
extern s32 D_8006E2E4;

/* Tears down the current game state, clears the pending flags, then starts the state in nextGameState. Returns 1 if the new state fails to load, otherwise 0. */ s32 changeGameState(void) {
    switch (curGameState) {
    case 0:
        break;
    case 1:
        stopTypewriterText();
        emptyStageHook();
        break;
    case 2:
        teardownStage();
        emptyStageHook();
        break;
    }

    if (D_8006E2E4 != 0) {
        D_8006E2E4 = 0;
    }

    curGameState = 0;
    gGameStateChangePending = 0;

    switch (nextGameState) {
    case 0:
        break;
    case 1:
        initRecordTable();
        if (initGameSystems() != 0) {
            return 1;
        }
        curGameState = 1;
        break;
    case 2:
        initRecordTable();
        clearSpriteSlotCount();
        if (initGameState() != 0) {
            return 1;
        }
        curGameState = 2;
        break;
    }

    nextGameState = 0;
    return 0;
}

