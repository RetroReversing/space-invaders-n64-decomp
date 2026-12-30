#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void *allocGameMemory(s32);
void clearAlienGrid(void);

extern u8 alienGridActive;
extern s8 alienCols;
extern s8 alienRows;
extern s32 aliveAlienCount;
extern s32 fleetAttackCount;
extern s32 **alienGrid;
extern s32 D_800E68E4;
extern s32 D_800E68EC;
extern s32 D_800E7690;

/* Clears the alien counters, then allocates an empty grid of colCount columns and 1.5x rowCount rows. */ void initAlienGrid(s32 colCount, s32 rowCount) {
    s32 row;
    s32 col;

    D_800E7690 = 0;
    D_800E68E4 = 0;
    D_800E68EC = 0;
    aliveAlienCount = 0;
    fleetAttackCount = 0;
    if ((colCount < 1) || (rowCount < 1)) {
        return;
    }
    if (alienGridActive != 0) {
        clearAlienGrid();
    }
    rowCount += rowCount >> 1;
    alienGrid = allocGameMemory(rowCount * 4);
    for (row = 0; row < rowCount; row++) {
        alienGrid[row] = allocGameMemory(colCount * 4);
        for (col = 0; col < colCount; col++) {
            alienGrid[row][col] = 0;
        }
    }
    alienGridActive = 1;
    alienCols = colCount;
    alienRows = rowCount;
}

