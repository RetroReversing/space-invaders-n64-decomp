#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern u8 gPlayers[];
extern s32 activeEffectCount;
extern s32 activeFlaggedEffectCount;
extern s32 effectSpawnCount;
extern s32 D_800E68E4;
extern s32 gUfoActiveCount;

/* Returns 1 when the wave is cleared: no UFO or effect is active, and the aliens left (the total less the kills and each active player's kill count) is zero or less. Otherwise 0. */
s32 isWaveCleared(void) {
    s32 count;
    s32 killed;
    u8 *player;

    killed = 0;
    if (D_800E68E4 == 0 && gUfoActiveCount == 0 && effectSpawnCount == 0) {
        count = 0;
        player = gPlayers;
        do {
            count++;
            if (*player != 0) {
                killed += *(s32 *)(player + 0x54);
            }
            player += 0xC0;
        } while (count < 4);
        if ((activeEffectCount - (activeFlaggedEffectCount + killed)) <= 0) {
            return 1;
        }
    }
    return 0;
}

