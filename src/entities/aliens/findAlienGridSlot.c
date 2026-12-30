#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern u8 alienCols;
extern u8 alienRows;
extern s32 **alienGrid;

/* Finds the grid cell holding the given alien pointer, or the first empty cell scanning from the top row when target is 0. Writes -1 to both outputs if nothing matches. */ void findAlienGridSlot(s32 target, s32 *outCol, s32 *outRow) {
    s32 row;
    s32 col;

    if (target == 0) {
        for (row = alienRows - 1; row >= 0; row--) {
            for (col = 0; col < alienCols; col++) {
                if (alienGrid[row][col] == 0) {
                    *outCol = col;
                    *outRow = row;
                    return;
                }
            }
        }
    } else {
        for (row = 0; row < alienRows; row++) {
            for (col = 0; col < alienCols; col++) {
                if (target == alienGrid[row][col]) {
                    *outCol = col;
                    *outRow = row;
                    return;
                }
            }
        }
    }
    *outCol = -1;
    *outRow = -1;
}

