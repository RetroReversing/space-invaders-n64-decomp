#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern u8 twoPlayerMode;
extern u8 soundsDisabled;
extern s32 modeTable30;
extern s32 modeTable2;
extern s32 modeTable1Single;
extern s32 modeTable1Two;
extern s32 modeTable10;
extern s32 modeTable4;
extern s32 modeTable3;
extern s32 modeTable6Sound;
extern s32 modeTable6Silent;
extern s32 modeTable5;
extern s32 modeTable15;
extern s32 modeTableDefault;
extern s32 *activeModeTable;
extern s32 activeModeTableTimer;

/* Selects the mode's table of per-mode data and resets its timer; mode 1 picks a one- or two-player table and mode 6 picks a silent or sound table. */ /* Selects the table of per-mode data that the game reads from, resets its timer, and picks between sound and silent variants where the mode has both. */ void setActiveModeTable(u8 mode) {
    activeModeTableTimer = 0;
    switch (mode) {
        case 0:
        default:
            activeModeTable = &modeTableDefault;
            break;
        case 1:
            if (twoPlayerMode == 0) {
                activeModeTable = &modeTable1Single;
            } else {
                activeModeTable = &modeTable1Two;
            }
            break;
        case 2:
            activeModeTable = &modeTable2;
            break;
        case 3:
            activeModeTable = &modeTable3;
            break;
        case 4:
            activeModeTable = &modeTable4;
            break;
        case 5:
            activeModeTable = &modeTable5;
            break;
        case 6:
            if (soundsDisabled == 1) {
                activeModeTable = &modeTable6Silent;
            } else {
                activeModeTable = &modeTable6Sound;
            }
            break;
        case 7:
            activeModeTable = 0;
            break;
        case 9:
        case 11:
            break;
        case 10:
            activeModeTable = &modeTable10;
            break;
        case 15:
            activeModeTable = &modeTable15;
            break;
        case 30:
            activeModeTable = &modeTable30;
            break;
    }
}

