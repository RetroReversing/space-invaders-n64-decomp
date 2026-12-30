#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct MemBlock {
    u16 flags;
    u16 unk2;
    s32 size;
    u32 unk8[2];
} MemBlock;

extern MemBlock *heapStart;

/* Frees the heap block whose payload starts at ptr, then merges it with the free blocks before and after it. */
void heapFree(void *ptr) {
    MemBlock *block = heapStart;
    MemBlock *prev = NULL;
    MemBlock *target = (MemBlock *)ptr - 1;
    MemBlock *nextBlock;

    if (target->unk2 & 2) {
        target->flags = 0;
        return;
    }

    while (!(block->flags & 4)) {
        nextBlock = (MemBlock *)((u8 *)block + block->size + 0x10);
        if ((block->flags & 1) && (target == block)) {
            if (block->flags & 2) {
                return;
            }
            block->flags = 0;
            if (!(nextBlock->flags & 3)) {
                block->size += nextBlock->size + 0x10;
            }
            if (prev != NULL && !(prev->flags & 3)) {
                prev->size += block->size + 0x10;
            }
            return;
        }
        prev = block;
        block = nextBlock;
    }
}

