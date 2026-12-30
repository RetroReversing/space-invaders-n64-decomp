#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern u8 gPlayers[];

/* Returns the active gPlayers entry (4 slots, 0xC0 bytes each) whose id matches playerId, or NULL. */ void *findPlayerById(s32 playerId) {
    u8 *player;
    s32 i;

    i = 0;
    player = gPlayers;
    while (i < 4) {
        if (player[0] != 0 && *(s32 *)(player + 0x28) == playerId) {
            return player;
        }
        i++;
        player += 0xC0;
    }
    return NULL;
}

