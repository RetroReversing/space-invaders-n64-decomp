#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern u8 alienRows;
extern u8 ***alienGrid;

/* Returns 1 if no alien from startRow down the column is in state 3 to 8, else 0. The meaning of those states is a guess. */ s32 isAlienColumnClear(s32 column, s32 startRow) {
    u8 *alien;
    s32 row;

    for (row = startRow; row < alienRows; row++) {
        alien = alienGrid[row][column];
        if (alien != 0 && (u32)(alien[0x14] - 3) < 6U) {
            return 0;
        }
    }
    return 1;
}

