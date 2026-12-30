#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern u8 gPlayers[];

/* Returns the stat at +0x8C of the active player record whose id (+0x28) equals playerId, or 0 if no active player has that id. Records are 0xC0 bytes, four players. */ s32 getPlayerStatById(s32 playerId) {
    s32 playerIndex;

    for (playerIndex = 0; playerIndex < 4; playerIndex++) {
        u8 *playerRec = gPlayers + playerIndex * 0xC0;
        if (playerRec[0] != 0 && *(s32 *)(playerRec + 0x28) == playerId) {
            return *(s32 *)(playerRec + 0x8C);
        }
    }
    return 0;
}

