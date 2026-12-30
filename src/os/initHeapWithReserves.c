#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct HeapBlock {
    /* 0x00 */ u16 flags;
    /* 0x02 */ s16 tag;
    /* 0x04 */ s32 size;
    /* 0x08 */ u8 pad8[8];
} HeapBlock; /* size 0x10 */

typedef struct ReserveEntry {
    /* 0x00 */ void *addr;
    /* 0x04 */ s32 size;
} ReserveEntry;

extern HeapBlock *heapStart;

/* Sets up the heap over [start, end) as one free block, then carves each reserved (addr, size) region out of it as an allocated block, splitting off any usable remainder. The list ends at a NULL addr. */
void initHeapWithReserves(HeapBlock *start, HeapBlock *end, ReserveEntry *reserved) {
    HeapBlock *cur;
    HeapBlock *next;
    HeapBlock *block;
    HeapBlock *split;
    s32 size;
    s32 avail;
    u32 rem;

    start->size = ((u8 *)end - (u8 *)start) - 0x20;
    heapStart = start;
    start->flags = 0;
    start->tag = 0;
    (end - 1)->flags = 5;

    if (reserved != NULL) {
        do {
            size = (reserved->size + 0xF) & ~0xF;
            block = (HeapBlock *)reserved->addr - 1;
            cur = heapStart;
            while (!(cur->flags & 4)) {
                next = (HeapBlock *)((u8 *)cur + cur->size) + 1;
                if (block >= cur && block < next) {
                    block->flags = 3;
                    block->tag = 0;
                    if (block != cur) {
                        cur->size = ((u8 *)block - (u8 *)cur) - 0x10;
                    }
                    avail = ((u8 *)next - (u8 *)block) - 0x10;
                    if (avail != size) {
                        rem = avail - size;
                        if (rem >= 0x21U) {
                            split = (HeapBlock *)((u8 *)block + size) + 1;
                            split->flags = 0;
                            split->tag = 0;
                            split->size = rem - 0x10;
                        } else {
                            size = avail;
                        }
                    }
                    block->size = size;
                    break;
                }
                cur = next;
            }
            reserved++;
        } while (reserved->addr != NULL);
    }
}

