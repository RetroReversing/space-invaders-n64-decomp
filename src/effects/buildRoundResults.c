#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef u64 OSTime;

OSTime osGetTime(void);
s32 sprintf(s32 arg0, const char *arg1, ...);

extern s32 gTimeBase;
extern s32 gTotalHits[];
extern s32 gRoundHits[];
extern s32 gTotalShots[];
extern s32 gRoundShots[];
extern s32 gTotalKills[];
extern s32 gRoundKills[];
extern s32 gRoundTime[];
extern s32 gTotalTime[];
extern s32 gRoundBonus[];

extern s32 gBonusText;
extern s32 gPlayerTitleText;
extern s32 gHitPctText;
extern s32 gKillsText;
extern s32 gTimeText;

/* Adds this round's hits, shots, kills and time to a player's totals, works out hit percentage, time and bonus points, and builds the results screen text for the given planet (1-10) and player. */
void buildRoundResults(s32 planet, s32 player) {
    s32 hitPct;
    s32 hitPts;
    s32 alienPts;
    s32 timePts;
    s32 minutes;
    s32 seconds;

    gTotalHits[player] += gRoundHits[player];
    gTotalShots[player] += gRoundShots[player];
    gTotalKills[player] += gRoundKills[player];

    if (player == 0) {
        gRoundTime[0] = (u32) (osGetTime() / 46875000ULL) - gRoundTime[0];
        gRoundTime[0] -= gTimeBase;
    } else {
        gRoundTime[player] = gRoundTime[0];
    }

    gTotalTime[player] += gRoundTime[player];

    minutes = gRoundTime[player] / 60;
    seconds = gRoundTime[player] % 60;

    if (gRoundShots[player] > 0) {
        hitPct = (gRoundHits[player] * 100) / gRoundShots[player];
    } else {
        hitPct = 0;
    }

    hitPts = hitPct * 50;
    alienPts = gRoundKills[player] * 10;

    if (gRoundTime[player] > 1200) {
        timePts = 0;
    } else {
        timePts = (1200 - gRoundTime[player]) * 10;
    }

    gRoundBonus[player] = hitPts + alienPts + timePts;

    sprintf((s32) &gHitPctText, "HIT PERCENTAGE   ^x335^^rb^%d^re^    ^x470^^rb^%d PTS^re^", hitPct, hitPts);
    sprintf((s32) &gKillsText, "ALIENS DESTROYED ^x335^^rb^%d^re^    ^x470^^rb^%d PTS^re^", gRoundKills[player], alienPts);
    sprintf((s32) &gTimeText, "TIME TO COMPLETE ^x335^^rb^%d:%.2d^re^ ^x470^^rb^%d PTS^re^", minutes, seconds, timePts);
    sprintf((s32) &gBonusText, "TOTAL BONUS      ^x470^^rb^%d PTS^re^", gRoundBonus[player]);

    player++;
    switch (planet) {
        case 1:
            sprintf((s32) &gPlayerTitleText, "^cb^PLAYER %d - PLUTO^ce^", player);
            break;
        case 2:
            sprintf((s32) &gPlayerTitleText, "^cb^PLAYER %d - NEPTUNE^ce^", player);
            break;
        case 3:
            sprintf((s32) &gPlayerTitleText, "^cb^PLAYER %d - URANUS^ce^", player);
            break;
        case 4:
            sprintf((s32) &gPlayerTitleText, "^cb^PLAYER %d - SATURN^ce^", player);
            break;
        case 5:
            sprintf((s32) &gPlayerTitleText, "^cb^PLAYER %d - JUPITER^ce^", player);
            break;
        case 6:
            sprintf((s32) &gPlayerTitleText, "^cb^PLAYER %d - MARS^ce^", player);
            break;
        case 7:
            sprintf((s32) &gPlayerTitleText, "^cb^PLAYER %d - VENUS^ce^", player);
            break;
        case 8:
            sprintf((s32) &gPlayerTitleText, "^cb^PLAYER %d - EARTH^ce^", player);
            break;
        case 9:
            sprintf((s32) &gPlayerTitleText, "^cb^PLAYER %d - MERCURY^ce^", player);
            break;
        case 10:
            sprintf((s32) &gPlayerTitleText, "^cb^PLAYER %d - ALIEN HOME WORLD^ce^", player);
            break;
    }
}

