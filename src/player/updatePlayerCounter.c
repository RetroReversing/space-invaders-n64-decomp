#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 unk0;
    u8 pad1[0x27];
    s32 unk28;
    u8 pad2C[0x59];
    s8 unk85;
    u8 pad86[0x3A];
} Struct800B5158;

extern Struct800B5158 gPlayers[4];
extern void updateLivesDisplay(s32);
extern void setHudNumber(s32);

/* Sets the counter of the active player whose HUD slot is hudSlot (capped at 99), then redraws it: slot 1 uses the lives display, other slots use the HUD number. */ void updatePlayerCounter(s32 hudSlot, s8 newValue) {
    s32 playerIdx;

    for (playerIdx = 0; playerIdx < 4; playerIdx++) {
        Struct800B5158 *player = &gPlayers[playerIdx];
        if (player->unk0 != 0 && player->unk28 == hudSlot) {
            if (player->unk85 >= 99) {
                newValue = 99;
            }
            player->unk85 = newValue;
            if (player->unk28 == 1) {
                updateLivesDisplay(newValue);
            } else {
                setHudNumber(newValue);
            }
            break;
        }
    }
}

