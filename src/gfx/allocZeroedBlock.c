#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern struct { u8 *cur; } blockPoolCur;
s32 countFreeBlocks(void);
void memset(void *, s32, s32);

/* Hands out the next free 16-byte block from the pool at blockPoolCur, zeroes it and returns it; returns NULL when the pool is full. */ void *allocZeroedBlock(void) {
    void *block = NULL;
    if (countFreeBlocks() != 0) {
        block = blockPoolCur.cur;
        blockPoolCur.cur += 0x10;
        memset(block, 0, 0x10);
    }
    return block;
}

