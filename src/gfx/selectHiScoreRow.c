#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern s32 D_8008DB38;
extern s32 D_8008DB3C;
extern s32 D_8008DB40;
extern s32 hiScoreRow;
extern s32 hiScoreCol;
extern s32 D_800BFD58;
extern void *hiScoreHighlight;
void setObjectRect();
void updateHiScoreHighlight(void);

/* Highlights high-score row `row` (-1 for none) and resets the column. `mode` 0-2 picks the matching entry for D_800BFD58; then the highlight rectangle is drawn and the table refreshed. */
void selectHiScoreRow(s32 row, s32 mode) {
    switch (mode) {
    case 0:
        D_800BFD58 = D_8008DB38;
        break;
    case 1:
        D_800BFD58 = D_8008DB3C;
        break;
    case 2:
        D_800BFD58 = D_8008DB40;
        break;
    }
    hiScoreRow = row;
    hiScoreCol = 0;
    if (row != -1) {
        setObjectRect(hiScoreHighlight, 0x1E5, (row * 0x14 + 0x112) & 0xFFFE, 0x202, (u16)(row * 0x14 + 0x126));
    } else {
        setObjectRect(hiScoreHighlight, 0, 0, 0, 0);
    }
    updateHiScoreHighlight();
}
