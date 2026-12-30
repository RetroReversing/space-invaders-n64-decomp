#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setObjField56(void *, s32);
extern s32 hiScoreRow;
extern s32 hiScoreCol;
extern void *D_800D6E18;
extern void *D_800DA158;
extern void *D_800E62B0;
extern void *D_800E68F4;
extern void *D_800E73B4;

/* Moves the highlight on the hi-score name entry: row -1 clears it on all five rows, otherwise the selected row gets the current column. */ void updateHiScoreHighlight(void) {
    switch (hiScoreRow) {
    case -1:
        setObjField56(D_800E68F4, -1);
        setObjField56(D_800DA158, -1);
        setObjField56(D_800E73B4, -1);
        setObjField56(D_800D6E18, -1);
        setObjField56(D_800E62B0, -1);
        break;
    case 0:
        setObjField56(D_800E68F4, hiScoreCol);
        break;
    case 1:
        setObjField56(D_800DA158, hiScoreCol);
        break;
    case 2:
        setObjField56(D_800E73B4, hiScoreCol);
        break;
    case 3:
        setObjField56(D_800D6E18, hiScoreCol);
        break;
    case 4:
        setObjField56(D_800E62B0, hiScoreCol);
        break;
    }
}

