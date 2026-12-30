#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern u8 alienCols;
extern u8 alienRows;
extern u8 ***alienGrid;

/* Returns the highest alien grid row that holds an alien of type 3 to 8 (the byte at 0x14), or 0 if none */ s32 findHighestAlienRow(void) {
    s32 row;
    s32 col;
    u8 *alien;

    for (row = alienRows - 1; row >= 0; row--) {
        for (col = 0; col < alienCols; col++) {
            alien = alienGrid[row][col];
            if (alien != NULL && (u32)(alien[0x14] - 3) < 6U) {
                return row;
            }
        }
    }
    return 0;
}

