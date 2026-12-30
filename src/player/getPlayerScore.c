#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 active;
    u8 pad1[0x27];
    s32 id;
    u8 pad2[0x5C];
    s32 val;
    u8 pad3[0x34];
} Record;

extern Record gPlayers[];

/* Returns the score (val) of the active gPlayers entry whose id matches playerId, or 0 if none does. */ s32 getPlayerScore(s32 playerId) {
    s32 slot;

    for (slot = 0; slot < 4; slot++) {
        Record *playerRec = &gPlayers[slot];
        if (playerRec->active != 0 && playerRec->id == playerId) {
            return playerRec->val;
        }
    }
    return 0;
}

