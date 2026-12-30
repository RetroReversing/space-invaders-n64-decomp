#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
s32 heapAlloc(s32, s32);

extern s32 entryPoolStart;
extern s32 entryPoolEnd;
extern s32 entryPoolNext;
extern s32 smallPoolStart;
extern s32 smallPoolEnd;
extern s32 smallPoolNext;

/* Carves two fixed-address pools out of the heap: a pool of entryCount 16-byte entries, and a fixed 0xBD0-byte pool. Each pool records its start, end and next-free pointer in the globals. */
/* Allocates two heap regions as pools: entryCount 16-byte entries, then a fixed 0xBD0-byte block. Each pool's start, end and next pointers are stored in globals. */ void initPoolRegions(s32 entryCount) {
    s32 poolBytes;
    s32 block;

    poolBytes = entryCount * 0x10;
    block = heapAlloc(poolBytes, 0);
    entryPoolNext = block;
    entryPoolStart = block;
    entryPoolEnd = block + poolBytes;
    block = heapAlloc(0xBD0, 0);
    smallPoolNext = block;
    smallPoolStart = block;
    smallPoolEnd = block + 0xBD0;
}
