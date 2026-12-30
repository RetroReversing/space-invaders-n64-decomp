#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void releaseTimedEntry(void *); /* matched callee */
extern u8 timedEntryTable;

/* Releases every active entry in timedEntryTable (80 entries, 152 bytes each). */
void releaseAllTimedEntries(void) {
    s32 index;

    index = 0;
    do {
        if (*((u8 *)((u8 *)&timedEntryTable + index * 152)) == 1) {
            releaseTimedEntry(((u8 *)((u8 *)&timedEntryTable + index * 152)));
        }
        index += 1;
    } while (index < 0x50);
}

