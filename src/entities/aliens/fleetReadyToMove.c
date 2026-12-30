#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 unk0[0x14];
    u8 unk14;
} Entry;

extern u8 alienCols;
extern u8 alienRows;
extern Entry ***alienGrid;

/* Scans the alien grid: returns 1 if an alien is in state 1 (ready to step) and none is in states 3 to 8 (busy), otherwise 0. */
s32 fleetReadyToMove(void) {
    s32 row, col;
    s16 ready = 0;

    for (row = 0; row < alienRows; row++) {
        for (col = 0; col < alienCols; col++) {
            Entry *alien = alienGrid[row][col];
            if (alien != NULL) {
                if (alien->unk14 >= 3 && alien->unk14 < 9) {
                    return 0;
                }
                if (alien->unk14 == 1) {
                    ready = 1;
                }
            }
        }
    }
    return ready;
}

