#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 ufoCycleIndex;
extern u8 ufoCycleTable[];

/* Moves ufoCycleIndex to the next entry; wraps to 0 after 10 entries or at the first empty table entry. */ void advanceUfoCycle(void) {
    u32 index;
    u8 nextIndex;

    nextIndex = ufoCycleIndex + 1;
    index = nextIndex & 0xFF;
    ufoCycleIndex = nextIndex;
    if ((index >= 0xAU) || (*(ufoCycleTable + index) == 0)) {
        ufoCycleIndex = 0;
    }
}

