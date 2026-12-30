#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setObjectRect();
s32 updateHiScoreHighlight();
extern s32 hiScoreRow;
extern s32 hiScoreCol;
extern void *hiScoreHighlight;

/* Moves the high-score entry cursor one column left or right (columns 0 to 2), then repositions the highlight box for the current row and column. */ void moveHiScoreCursor(s32 moveRight) {
    s32 rowOffset;
    s32 colOffset;

    if (moveRight & 0xFF) {
        if (hiScoreCol < 2) {
            hiScoreCol++;
        }
    } else {
        if (hiScoreCol > 0) {
            hiScoreCol--;
        }
    }
    rowOffset = hiScoreRow * 0x14;
    colOffset = hiScoreCol * 0x1C;
    setObjectRect(hiScoreHighlight, (colOffset + 0x1E5) & 0xFFFF, (rowOffset + 0x112) & 0xFFFE, (colOffset + 0x202) & 0xFFFE, (u16) ((rowOffset + 0x126) & 0xFFFF));
    updateHiScoreHighlight();
}

