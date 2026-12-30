#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setTextString(s32, char *);
extern u8 D_80070235[];
extern u8 D_80070236[];
extern u8 D_80070237[];
extern s32 hiScoreRow;
extern s32 hiScoreCol;
extern s32 D_800D6E18;
extern s32 D_800DA158;
extern s32 D_800E62B0;
extern s32 D_800E68F4;
extern s32 D_800E73B4;

/* Steps the character under the high-score name cursor: up goes ' ' -> 'A' -> ... -> 'Z' -> ' ',
 * down goes the other way. Then redraws that row's three-letter name. */
void cycleHiScoreChar(u8 up) {
    char buf[0x20];
    s32 rowOffset;
    u8 *p;
    u8 *row;
    if (up != 0) {
        row = D_80070235 + hiScoreRow * 8;
        if (row[hiScoreCol] == ' ') row[hiScoreCol] = 'A';
        else if (row[hiScoreCol] == 'Z') row[hiScoreCol] = ' ';
        else row[hiScoreCol]++;
    } else {
        row = D_80070235 + hiScoreRow * 8;
        if (row[hiScoreCol] == 'A') row[hiScoreCol] = ' ';
        else if (row[hiScoreCol] == ' ') row[hiScoreCol] = 'Z';
        else row[hiScoreCol]--;
    }
    rowOffset = hiScoreRow * 8;
    buf[0] = D_80070235[rowOffset];
    buf[1] = D_80070236[rowOffset];
    buf[2] = D_80070237[rowOffset];
    buf[3] = 0;
    switch (hiScoreRow) {
    case 0: setTextString(D_800E68F4, buf); break;
    case 1: setTextString(D_800DA158, buf); break;
    case 2: setTextString(D_800E73B4, buf); break;
    case 3: setTextString(D_800D6E18, buf); break;
    case 4: setTextString(D_800E62B0, buf); break;
    }
}
