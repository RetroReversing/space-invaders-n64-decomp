#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern u16 *heapStart;

/* Walks the heap block list from heapStart until the end marker and returns the size of the largest free block. */ u32 getLargestFreeHeapBlock(void) {
    u16 *block;
    u32 blockSize;
    u32 largest;
    void *nextBase;

    block = heapStart;
    largest = 0;
    if (!(*block & 4)) {
        do {
            if (!(*block & 1)) {
                blockSize = *(u32 *)((s8 *)block + 4);
                if (largest < blockSize) {
                    largest = blockSize;
                }
            }
            nextBase = (s8 *)block + *(u32 *)((s8 *)block + 4);
            block = (u16 *)((s8 *)nextBase + 0x10);
        } while (!(*(u16 *)((s8 *)nextBase + 0x10) & 4));
    }
    return largest;
}

