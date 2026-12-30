#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern void *heapReservedBlock;
extern void *heapStart;

typedef struct BlockHeader {
    u16 flags;
    s16 tag;
    u32 size;
    u32 pad8;
    u32 padC;
} BlockHeader;

/* Allocates size bytes (rounded up to 16) from the heap by best fit, splitting the free block when the rest is at least 0x20 bytes. Tag bit 2 returns heapReservedBlock instead. */ void *heapAlloc(u32 size, s16 tag) {
    BlockHeader *cur = heapStart;
    BlockHeader *best = NULL;
    void *ret = NULL;
    u32 bestSize = 0x7FFFFFFF;

    size = (size + 0xF) & ~0xF;
    if (tag & 2) {
        best = heapReservedBlock;
        best->flags = 1;
        best->size = size;
        best->tag = tag;
        return best + 1;
    }

    while (!(cur->flags & 4)) {
        if (!(cur->flags & 1)) {
            if (size == cur->size) {
                best = cur;
                break;
            }
            if (size < cur->size && cur->size < bestSize) {
                best = cur;
                bestSize = cur->size;
            }
        }
        cur = (BlockHeader *)((u8 *)cur + cur->size + 0x10);
    }

    if (best != NULL) {
        ret = best + 1;
        best->flags = 1;
        best->tag = tag;
        if (size != best->size) {
            if (best->size - size >= 0x20U) {
                cur = (BlockHeader *)((u8 *)ret + size);
                cur->flags = 0;
                cur->size = best->size - size - 0x10;
                best->size = size;
            }
        }
    }
    return ret;
}

