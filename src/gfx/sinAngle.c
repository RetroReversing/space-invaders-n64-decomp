#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern f32 sinTable[];

/* Returns sin of a 16-bit angle (0x10000 = full turn) using a quarter-wave lookup table. */ f32 sinAngle(u16 angle) {
    if (angle <= 0x4000) {
        return sinTable[angle >> 3];
    } else if (angle <= 0x8000) {
        return sinTable[(0x8000 - angle) >> 3];
    } else if (angle <= 0xC000) {
        return -sinTable[(angle - 0x8000) >> 3];
    } else {
        return -sinTable[(0x10000U - angle) >> 3];
    }
}

