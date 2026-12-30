#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern s32 heapEntryTop;
extern u32 heapEnd;
extern u32 heapHighWater;
extern s32 *freeListTail;
extern u8 heapEndPending;

typedef struct Node {
    struct Node *next;
    struct Node *prev;
    s32 size;
} Node;

typedef struct {
    s8 used;
    s8 unk1;
    s8 unk2;
    char pad3[0x1];
    void *ptr;
    s32 size;
} HeapEntry;

s32 findFreeHeapEntry(void);
s32 memset(void *, s32, s32);

/* Carves blockSize bytes off the front of the free node block into a new heap entry, moving the free list's tail and the high-water mark to match. Returns the entry index, or 0 when no entry or room is left. */
s32 allocFromFreeNode(Node *block, s32 blockSize) {
    Node *next;
    Node *prev;
    s32 nodeSize;
    s32 idx;
    u32 end;
    HeapEntry *entry;
    Node *newNode;

    idx = findFreeHeapEntry();
    if (idx == 0) {
        return 0;
    }
    entry = (HeapEntry *)(heapEntryTop - (idx * 0x10));
    if (heapEnd < (u32)((u8 *)block + blockSize + 0x10)) {
        if (heapEndPending == 1) {
            heapEndPending = 0;
            heapEnd += 0x10;
        }
        return 0;
    }
    entry->ptr = block;
    heapEndPending = 0;
    entry->used = 1;
    entry->unk1 = 0;
    entry->unk2 = 0;
    end = (u32)((u8 *)entry->ptr + blockSize);
    entry->size = blockSize;
    if (heapHighWater < end) {
        heapHighWater = end;
    }
    next = block->next;
    prev = block->prev;
    nodeSize = block->size;
    if (heapHighWater == heapEnd) {
    empty:
        freeListTail = (s32 *)-1;
        goto done;
    }
    {
        newNode = (Node *)((u8 *)entry->ptr + blockSize);
        if ((u32)(newNode + 1) > (u32)((u8 *)block + nodeSize)) {
            entry->size = nodeSize;
            if (next == NULL) {
                if (prev != NULL) {
                    freeListTail = (s32 *)prev;
                    prev->next = NULL;
                } else {
                    goto empty;
                }
            } else if (prev == NULL) {
                next->prev = NULL;
            } else {
                next->prev = prev;
                prev->next = next;
            }
        } else {
            newNode->next = next;
            newNode->prev = prev;
            newNode->size = nodeSize - blockSize;
            if (newNode->next != NULL) {
                newNode->next->prev = newNode;
            }
            if (newNode->prev != NULL) {
                newNode->prev->next = newNode;
            }
            if (newNode->next == NULL) {
                freeListTail = (s32 *)newNode;
            }
        }
    }
done:
    memset(entry->ptr, 0, entry->size);
    return idx;
}

