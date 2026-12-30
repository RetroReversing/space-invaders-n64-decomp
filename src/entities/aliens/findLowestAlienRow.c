#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern u8 alienCols;
extern u8 alienRows;
extern u8 ***alienGrid;

/* Returns the lowest row index that holds a live alien (state 3..8), or 99 if none. */ s32 findLowestAlienRow(void) {
    s32 row;
    s32 col;
    u8 *alien;

    for (row = 0; row < alienRows; row++) {
        for (col = 0; col < alienCols; col++) {
            alien = alienGrid[row][col];
            if (alien != NULL && (u32)(alien[0x14] - 3) < 6U) {
                return row;
            }
        }
    }
    return 0x63;
}

