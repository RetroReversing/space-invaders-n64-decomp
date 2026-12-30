#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern u8 stageRequestFlags;

/* Clears the stageRequestFlags bit for player 1 (bit 0) or player 2 (bit 1). */ void clearPlayerFlagBit(s32 playerNum) {
    switch (playerNum) {
        case 1:
            stageRequestFlags &= ~1;
            break;
        case 2:
            stageRequestFlags &= ~2;
            break;
    }
}

