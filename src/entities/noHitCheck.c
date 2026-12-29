#include "common.h"

/* Collision check for hit-mask bit 0x8. This object kind never reports a hit, so it always returns 0. */
s32 noHitCheck(s32 obj) {
    return 0;
}
