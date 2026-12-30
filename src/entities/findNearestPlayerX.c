#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u32 flags;
    u32 pad4;
    f32 x;
    u8 padC[0xB4];
} PlayerSlot;

extern PlayerSlot gPlayers[];

/* Finds the active player ship nearest to posX on the X axis. Returns -1 if it lies left of posX, 1 otherwise; if outPlayer is not NULL, stores the ship pointer there (NULL if none is active). */
s32 findNearestPlayerX(f32 posX, PlayerSlot **outPlayer) {
    PlayerSlot *best;
    f32 dist;
    f32 bestDist;
    s32 i;
    s32 dir;
    s32 bestDir;

    best = NULL;
    bestDist = 9999.0f;
    bestDir = 1;
    for (i = 0; i < 4; i++) {
        PlayerSlot *p = &gPlayers[i];
        if ((p->flags & 0xFFFF0000) == 0x01010000) {
            if (p->x < posX) {
                dir = -1;
                dist = posX - p->x;
            } else {
                dir = 1;
                dist = p->x - posX;
            }
            if (dist < bestDist) {
                bestDist = dist;
                bestDir = dir;
                best = p;
            }
        }
    }
    if (outPlayer != NULL) {
        *outPlayer = best;
    }
    return bestDir;
}

