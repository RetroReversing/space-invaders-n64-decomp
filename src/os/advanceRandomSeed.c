#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* Advances a random seed with the Park-Miller minimal standard generator (multiplier 16807, modulus 2^31 - 1), using Schrage's method to avoid overflow. */ s32 advanceRandomSeed(s32 seed) {
    seed = ((seed % 127773) * 0x41A7) - ((seed / 127773) * 0xB14);
    if (seed <= 0) {
        seed += 0x7FFFFFFF;
    }
    return seed;
}

