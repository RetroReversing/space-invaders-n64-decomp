#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern u8 gPlayers[];

/* Returns the lives byte (offset 0x85) of the active gPlayers entry whose id matches playerId, or 0 if none does. Each entry is 0xC0 bytes. */ s32 getPlayerLives(s32 playerId) {
    s32 slot;

    for (slot = 0; slot < 4; slot++) {
        u8 *playerRec = gPlayers + slot * 0xC0;
        if (playerRec[0] != 0 && *(s32 *)(playerRec + 0x28) == playerId) {
            return *(s8 *)(playerRec + 0x85);
        }
    }
    return 0;
}

