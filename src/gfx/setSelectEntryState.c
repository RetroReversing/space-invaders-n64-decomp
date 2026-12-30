#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char gSelectEntryTable[];

/* Sets the first byte of select-table entry index (20-byte entries in gSelectEntryTable) to state. Index wraps to 8 bits. */ void setSelectEntryState(s32 index, s8 state) {
    *(gSelectEntryTable + ((index & 0xFF) * 0x14)) = state;
}

