#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u16 objTableCapacity;
extern u8 *allocObjTable;

/* Counts object table slots whose in-use flag (bit 0 of the first byte) is set. Each slot is 8 bytes. */ s32 countActiveObjs(void) {
    s32 count;
    u16 remaining;
    u8 *entry;

    remaining = objTableCapacity;
    entry = allocObjTable;
    count = 0;
    if (remaining != 0) {
        do {
            if (*entry & 1) {
                count += 1;
            }
            remaining -= 1;
            entry += 8;
        } while (remaining & 0xFFFF);
    }
    return count & 0xFFFF;
}

