#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char textFlagRecords[];

/* Clears the first byte of each 20-byte text flag record in textFlagRecords, walking from the last record down to the first. */ void clearTextFlags(void) {
    s32 offset;

    offset = 0x2120;
    do {
        *(textFlagRecords + offset) = 0;
        offset -= 0x14;
    } while (offset >= 0);
}

