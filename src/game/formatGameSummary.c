#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern s32 gTotalShots[];
extern s32 gTotalHits[];
extern s32 gTotalKills[];
extern s32 gTotalTime[];
extern char gSummaryEpisodeText[];
extern char gSummaryKillsText[];
extern char gSummaryTitleText[];
extern char gSummaryTimeText[];
extern char gSummaryHitPctText[];

s32 sprintf(char *dst, const char *fmt, ...);
char *strcpy(char *dst, const char *src);

/* Fills the game-summary text buffers for one player (title, hit %, kills, time) and the highest-episode line for the given episode. */ void formatGameSummary(s32 episodeId, s32 playerIndex) {
    s32 hitPercent;
    s32 minutes;
    s32 seconds;

    minutes = gTotalTime[playerIndex] / 60;
    seconds = gTotalTime[playerIndex] % 60;
    if (gTotalShots[playerIndex] > 0) {
        hitPercent = (gTotalHits[playerIndex] * 100) / gTotalShots[playerIndex];
    } else {
        hitPercent = 0;
    }

    sprintf(gSummaryTitleText, "^cb^PLAYER %d - GAME SUMMARY^ce^", playerIndex + 1);
    sprintf(gSummaryHitPctText, "HIT PERCENTAGE   ^x470^^rb^%d^re^", hitPercent);
    sprintf(gSummaryKillsText, "ALIENS DESTROYED ^x470^^rb^%d^re^", gTotalKills[playerIndex]);
    sprintf(gSummaryTimeText, "TIME TO COMPLETE ^x470^^rb^%d:%.2d^re^", minutes, seconds);

    switch (episodeId) {
    case 1:
        strcpy(gSummaryEpisodeText, "HIGHEST EPISODE^x470^^rb^PLUTO^re^");
        break;
    case 2:
        strcpy(gSummaryEpisodeText, "HIGHEST EPISODE^x470^^rb^NEPTUNE^re^");
        break;
    case 3:
        strcpy(gSummaryEpisodeText, "HIGHEST EPISODE^x470^^rb^URANUS^re^");
        break;
    case 4:
        strcpy(gSummaryEpisodeText, "HIGHEST EPISODE^x470^^rb^SATURN^re^");
        break;
    case 5:
        strcpy(gSummaryEpisodeText, "HIGHEST EPISODE^x470^^rb^JUPITER^re^");
        break;
    case 6:
        strcpy(gSummaryEpisodeText, "HIGHEST EPISODE^x470^^rb^MARS^re^");
        break;
    case 7:
        strcpy(gSummaryEpisodeText, "HIGHEST EPISODE^x470^^rb^VENUS^re^");
        break;
    case 8:
        strcpy(gSummaryEpisodeText, "HIGHEST EPISODE^x470^^rb^EARTH^re^");
        break;
    case 9:
        strcpy(gSummaryEpisodeText, "HIGHEST EPISODE^x470^^rb^MERCURY^re^");
        break;
    case 10:
        strcpy(gSummaryEpisodeText, "HIGHEST EPISODE^x470^^rb^ALIEN HOME^re^");
        break;
    }
}

