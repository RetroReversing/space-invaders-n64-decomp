#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* Checks that the controller pak's RAM area at pfs (channel in [1], address in [2]) works: saves the 32 bytes there,
 * writes the pattern 31..0, reads it back and compares. Restores the saved bytes on success. Returns 0xB if the
 * pattern does not read back, otherwise the error code of the failing step (0 when all succeeded). */
int __osPfsCheckRamArea(int *pfs) {
    unsigned char pattern[32];
    unsigned char readBack[32];
    unsigned char saved[32];
    int r;
    int i;
    if ((r = __osPfsSelectBank(pfs, 0)) != 0) return r;
    if ((r = __osContRamRead(pfs[1], pfs[2], 0, saved)) != 0) return r;
    for (i = 31; i >= 0; i--) {
        pattern[i] = i;
    }
    if ((r = __osContRamWrite(pfs[1], pfs[2], 0, pattern, 0)) != 0) return r;
    if ((r = __osContRamRead(pfs[1], pfs[2], 0, readBack)) != 0) return r;
    if (bcmp(pattern, readBack, 0x20) != 0) return 0xB;
    return __osContRamWrite(pfs[1], pfs[2], 0, saved, 0);
}
