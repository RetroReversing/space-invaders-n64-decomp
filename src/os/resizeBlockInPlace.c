#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct Block {
    u16 flags;
    u16 pad;
    s32 size;
    s32 unk8;
    s32 unkc;
} Block;

/* Tries to resize an allocated heap block in place, splitting off the spare space as a free block when there is enough. Returns NULL if the block cannot grow to the requested size. */ void *resizeBlockInPlace(void *data, s32 newSize) {
    Block *block;
    Block *nextBlock;
    Block *freeBlock;
    s32 spare;
    s32 size;

    block = (Block *)data - 1;
    newSize = (newSize + 0xF) & ~0xF;
    size = block->size;
    spare = size - newSize;
    if (spare < 0) {
        return NULL;
    }
    nextBlock = (Block *)((u8 *)block + size);
    if (!(nextBlock[1].flags & 3)) {
        freeBlock = (Block *)((u8 *)data + newSize);
        freeBlock->flags = 0;
        freeBlock->size = nextBlock[1].size + spare;
        block->size = newSize;
    } else if ((u32)spare >= 0x20U) {
        freeBlock = (Block *)((u8 *)data + newSize);
        freeBlock->flags = 0;
        freeBlock->size = spare - 0x10;
        block->size = newSize;
    }
    return data;
}

