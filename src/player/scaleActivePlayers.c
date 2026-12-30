#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void resetObjScale(void *);
extern f32 D_800B4D8C;
extern s32 D_800D65B8;

typedef struct {
    u8 state;
    u8 pad01[0x1F];
    f32 unk20;
    u8 pad24[0x54];
    s32 unk78;
    u8 pad7C[0x44];
} Entry_80045B34;

extern Entry_80045B34 gPlayers[4];

/* For each player in state 1, sets its scale from two globals, clears its counter at +0x78 and resets its object scale. */ void scaleActivePlayers(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        Entry_80045B34 *player = &gPlayers[i];
        if (player->state == 1) {
            player->unk20 = (f32)D_800D65B8 * D_800B4D8C;
            player->unk78 = 0;
            resetObjScale(player);
        }
    }
}

