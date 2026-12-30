#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern u8 heapReady;

typedef struct Node {
    s32 unk0;
    struct Node *next;
    u32 size;
} Node;

extern Node *freeListTail;
void heapReportFailure(s32);
void *allocFromFreeNode(Node *, u32);

/* Allocates a block of at least size bytes from the free list using best fit, splitting a node when it is large enough; returns NULL if the heap is not ready or no node fits. */ void *heapAllocBlock(u32 size) {
    u32 alignedSize;
    u32 splitThreshold;
    Node *node;
    Node *bestNode;
    u32 bestSize;

    if (heapReady == 0) {
        return NULL;
    }
    if (size == 0) {
        return NULL;
    }
    if (freeListTail == (Node *)-1) {
        return NULL;
    }
    if (size < 0xC) {
        size = 0xC;
    }
    if (size & 3) {
        u32 rem = size & 3;
        rem -= 4;
        alignedSize = size - rem;
    } else {
        alignedSize = size;
    }
    node = freeListTail;
    bestNode = NULL;
    bestSize = -1;
    splitThreshold = alignedSize + 0x10;
    do {
        if (node->size >= alignedSize && node->size < bestSize) {
            bestNode = node;
            bestSize = node->size;
            if (node->size < splitThreshold) {
                return allocFromFreeNode(bestNode, alignedSize);
            }
        }
        node = node->next;
    } while (node != NULL);
    if (bestNode != NULL) {
        return allocFromFreeNode(bestNode, alignedSize);
    }
    heapReportFailure(1);
    return NULL;
}

