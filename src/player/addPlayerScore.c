#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct Player {
    u8 active;
    u8 pad1;
    u8 unk2;
    u8 pad3[0x25];
    s32 id;
    u8 pad2C[0x59];
    u8 lives;
    u8 pad86[2];
    u32 score;
    u32 nextLife;
    u8 pad90[0x30];
} Player;

extern Player gPlayers[];
extern u8 soundsDisabled;
extern u8 extraLifeSetting;
void updatePlayerCounter(s32, s8);
void drawScoreDigits(u32);
void drawPlayer2ScoreDigits(u32);

/* Adds points to the active player with the given id, awarding an extra life each time the score passes the next threshold, then refreshes that player's score display. */ void addPlayerScore(s32 id, s32 add) {
    s32 i;
    for (i = 0; i < 4; i++) {
        Player *player = &gPlayers[i];
        if (player->active != 0 && player->id == id) {
            if (player->unk2 == 0) {
                player->score += add;
                if (player->score > player->nextLife) {
                    if (soundsDisabled != 0) {
                        if (player->nextLife < 8000) {
                            player->nextLife *= 2;
                        } else {
                            player->nextLife += 8000;
                        }
                    } else {
                        switch (extraLifeSetting) {
                            case 0:
                                player->nextLife += 50000;
                                break;
                            case 1:
                                player->nextLife += 100000;
                                break;
                            case 2:
                                player->nextLife += 200000;
                                break;
                        }
                    }
                    player->lives++;
                    updatePlayerCounter(id, player->lives);
                }
                if (player->id == 1) {
                    drawScoreDigits(player->score);
                } else {
                    drawPlayer2ScoreDigits(player->score);
                }
                return;
            }
        }
    }
}

