#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s8 *findSpriteSlot();                                /* extern */

/* Finds a sprite slot and marks it free by clearing its in-use flag, if one is found. */ void releaseSpriteSlot(void) {
    s8 *slot;

    slot = findSpriteSlot();
    if (slot != NULL) {
        *slot = 0;
    }
}
