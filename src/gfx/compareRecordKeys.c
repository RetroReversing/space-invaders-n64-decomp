#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Sort comparator for render records: orders by the s16 key at the start of each record (-1, 0 or 1). */ s32 compareRecordKeys(s16 *a, s16 *b) {
    s16 keyA;
    s16 keyB;

    keyA = *a;
    keyB = *b;
    if (keyA == keyB) {
        return 0;
    }
    return -(keyA < keyB) | 1;
}

