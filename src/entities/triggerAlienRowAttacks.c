#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void removeFleetMember(s32, void *);
extern u8 alienCols;
extern u8 alienRows;
extern u8 ***alienGrid;

/* For each alien row from the bottom up, if the row has no alien of type below 3, fires every ready alien of types 3-8 in it and turns it into type 9. */ void triggerAlienRowAttacks(void) {
    s32 i;
    s32 j;
    u8 rowBlocked;
    u8 *alien;

    for (i = alienRows - 1; i >= 0; i--) {
        rowBlocked = 0;
        for (j = 0; j < alienCols; j++) {
            alien = alienGrid[i][j];
            if (alien != NULL && alien[0x14] < 3) {
                rowBlocked = 1;
                break;
            }
        }
        if (!rowBlocked) {
            for (j = 0; j < alienCols; j++) {
                alien = alienGrid[i][j];
                if (alien != NULL && (u32)(alien[0x14] - 3) < 6U && alien[0xB3] != 0 && alien[0xB4] >= alien[0xB5]) {
                    removeFleetMember(*(s32 *)(alien + 0x38), alien);
                    alien[0x14] = 9;
                    alien[0x17] = 1;
                    *(s32 *)(alien + 0x38) = -1;
                }
            }
        }
    }
}

