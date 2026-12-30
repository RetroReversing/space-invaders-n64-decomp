#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* identical to func_80016470 in Rayman 2 (matched), with its names changed by decompdecomp */
/* identical to func_800864F0 in PPG CHEMICAL X (matched), with its names changed by decompdecomp */
/* identical to func_800D7340 in NBA SHOWTIME (matched), with its names changed by decompdecomp */
/* identical to func_80020B50 in NFL BLITZ (matched), with its names changed by decompdecomp */
/* identical to func_80026880 in blitz2k (matched), with its names changed by decompdecomp */
/* identical to func_8002E2B0 in NFL BLITZ SPECIAL ED (matched), with its names changed by decompdecomp */
/* identical to shellSortRecords in NFL BLITZ 2001 (matched), with its names changed by decompdecomp */
/* identical to func_8007F710 in SCOOBY-DOO (matched), with its names changed by decompdecomp */
/* identical to func_80059F80 in BRUNSWICKBOWLING (matched), with its names changed by decompdecomp */
/* identical to func_80070B20 in Monaco Grand Prix (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8009DA90 in V-RALLY (matched), with its names changed by decompdecomp */
/* identical to shell_sort in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
void swapRecords(u32 size, u8 *a, u8 *b);

/* Shell sort of n fixed-size records starting at base, ordered by cmp.
   Records are swapped byte-wise with swapRecords. */
/* Sorts n fixed-size records at base in place with a shell sort, using cmp to order them and swapRecords to move them. */ void shellSortRecords(u8 *base, u32 n, u32 size, s32 (*cmp)(u8 *, u8 *))
{
    u32 gap;
    u32 nextGap;
    u32 stride;
    u8 *limit;
    u8 *probe;
    u8 *cur;

    if (n < 2) {
        return;
    }
    if (n == 2) {
        cur = base + size;
        if (cmp(base, cur) > 0) {
            swapRecords(size, base, cur);
        }
        return;
    }
    gap = 1;
    while (gap < n) {
        gap = (gap * 2) + 1;
    }
    limit = base + (n * size);
    gap >>= 1;
    while (gap != 0) {
        stride = gap * size;
        probe = base + stride;
        if (probe < limit) {
            do {
                cur = probe - stride;
                while (cur >= base && cur < limit) {
                    if (cmp(cur, cur + stride) <= 0) {
                        break;
                    }
                    swapRecords(size, cur, cur + stride);
                    cur -= stride;
                }
                probe += size;
            } while (probe < limit);
        }
        nextGap = gap >> 1;
        if (nextGap == 0) {
            break;
        }
        gap = nextGap;
    }
}

