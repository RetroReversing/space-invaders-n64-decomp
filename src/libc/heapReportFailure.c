#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern s32 heapEntryTop;
extern u32 heapEnd;
extern void *freeListTail;

typedef struct Node {
    s32 unk0;
    struct Node *next;
    u32 size;
} Node;

/* Called when an allocation fails. Scans the free list for its largest block, then steps down from the heap top until it reaches the heap end. The results are not used. */
void heapReportFailure(void) {
    u32 largestFree = 0;
    Node *node = (Node *)freeListTail;
    s32 steps = 0;

    if (node != (Node *)-1) {
        if (node != NULL) {
            do {
                if (largestFree < node->size) {
                    largestFree = node->size;
                }
                node = node->next;
            } while (node != NULL);
        }
    }

    if (heapEnd != (u32)heapEntryTop) {
        do {
            steps++;
        } while (heapEnd < (u32)(heapEntryTop - (steps * 0x10)));
    }
}

