#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 active;
    u8 pad01[0x27];
    s32 type;
    u8 pad2C[0x5C];
    void *scoreValue;
    u8 pad8C[0x34];
} PlayerSlot;

extern PlayerSlot gPlayers[];
void drawScoreDigits(void *);
void drawPlayer2ScoreDigits(void *);

/* Points the active player slot whose type is playerNum at scoreValue, then redraws that player's score digits. */
void setPlayerScore(s32 playerNum, void *scoreValue) {
    s32 i;

    for (i = 0; i < 4; i++) {
        PlayerSlot *p = &gPlayers[i];
        if (p->active != 0 && p->type == playerNum) {
            p->scoreValue = scoreValue;
            if (playerNum == 1) {
                drawScoreDigits(scoreValue);
            } else {
                drawPlayer2ScoreDigits(scoreValue);
            }
        }
    }
}
