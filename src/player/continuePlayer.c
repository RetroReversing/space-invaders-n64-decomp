#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 state;
    u8 released;
    char pad02[0x26];
    s32 playerNum;
    char pad2C[0x48];
    s8 timer;
    char pad75[0x07];
    s32 respawnDelay;
    char pad80[0x40];
} PlayerSlot;

extern PlayerSlot gPlayers[];
void releaseObjSounds(void *);

/* Continues a player: each active slot with this player number gets its timer cleared, its released flag set, a 0x5A-frame respawn delay, and its sounds released. */
void continuePlayer(s32 playerNum) {
    s32 i;

    for (i = 0; i < 4; i++) {
        PlayerSlot *p = &gPlayers[i];
        if (p->state == 1 && p->playerNum == playerNum) {
            p->timer = 0;
            p->released = 1;
            p->respawnDelay = 0x5A;
            releaseObjSounds(p);
        }
    }
}

