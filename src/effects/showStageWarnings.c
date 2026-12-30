#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
s32 spawnTextBox(s32, void *, void *, char *, s32, s32);
extern s32 handleSlot0[];
extern s32 handleSlot1;
extern s16 D_8006E620;
extern s16 D_8006E622;
extern s16 D_8006E624;
extern s16 D_8006E626;
extern s32 D_800BFF38;

/* Spawns the "boss incoming" and "energy drain" warning text boxes, once each; the handles are kept so they are not spawned again. */ void showStageWarnings(void) {
    if (handleSlot0[0] == 0) {
        handleSlot0[0] = spawnTextBox(D_800BFF38, &D_8006E620, &D_8006E624, "^cb^WARNING! INCOMING BOSS!^ce^", 1, 0);
    }
    if (handleSlot1 == 0) {
        handleSlot1 = spawnTextBox(D_800BFF38, &D_8006E622, &D_8006E626, "^cb^ENERGY DRAIN!^ce^", 1, 0);
    }
}

