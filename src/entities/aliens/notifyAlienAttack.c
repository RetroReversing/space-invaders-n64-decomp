#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void triggerAlienRowAttacks(void);
extern u8 alienCols;
extern u8 alienRows;
extern u8 ***alienGrid;

/* Counts an attack for every live attacking alien in the given group (or in the whole grid when alien is NULL), and triggers row attacks if any were counted. */ void notifyAlienAttack(u8 group, u8 *alien) {
    u8 triggered = 0;
    s32 colIdx;
    s32 rowIdx;

    if (alien == 0) {
        for (colIdx = 0; colIdx < alienCols; colIdx++) {
            for (rowIdx = alienRows - 1; rowIdx >= 0; rowIdx--) {
                alien = alienGrid[rowIdx][colIdx];
                if (alien != 0 && (u32)(alien[0x14] - 3) < 6U) {
                    if (alien[0xB3] == group) {
                        triggered = 1;
                        alien[0xB4]++;
                    }
                    rowIdx = 0;
                }
            }
        }
    } else if (alien[0xB3] == group && (u32)(alien[0x14] - 3) < 6U) {
        triggered = 1;
        alien[0xB4]++;
    }

    if (triggered) {
        triggerAlienRowAttacks();
    }
}

