#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    /* 0x00 */ u8 active;
    /* 0x01 */ u8 state;
    /* 0x02 */ u8 pad02[0x02];
    /* 0x04 */ void *obj;
    /* 0x08 */ u8 pad08[0x5C];
    /* 0x64 */ u8 flag64;
    /* 0x65 */ u8 pad65[0x0F];
    /* 0x74 */ u8 flag74;
    /* 0x75 */ u8 pad75[0x1B];
    /* 0x90 */ s32 f90;
    /* 0x94 */ s32 f94;
    /* 0x98 */ s32 f98;
    /* 0x9C */ s32 f9C;
    /* 0xA0 */ s32 fA0;
    /* 0xA4 */ u8 padA4[0x1C];
} Entry_800B5158;

void enableObj(void *);
void queueSpriteRelease(s32);
extern u8 soundsDisabled;
extern Entry_800B5158 gPlayers[4];

/* For each active player that is not in state 0 and not flagged at 0x74, re-enables its object and releases its sound slots (the set depends on whether sound is disabled and on flag 0x64). */ void releasePlayerSounds(void) {
    s32 playerIndex;

    for (playerIndex = 0; playerIndex < 4; playerIndex++) {
        Entry_800B5158 *player = &gPlayers[playerIndex];
        if (player->active != 0 && player->state != 0 && player->flag74 == 0) {
            enableObj(player->obj);
            if (soundsDisabled == 0) {
                queueSpriteRelease(player->f9C);
                queueSpriteRelease(player->fA0);
                queueSpriteRelease(player->f90);
            }
            if (player->flag64 != 0) {
                queueSpriteRelease(player->f94);
                queueSpriteRelease(player->f98);
            }
        }
    }
}

