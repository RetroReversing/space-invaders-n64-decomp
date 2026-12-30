#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* Removes thread from the singly linked thread queue whose head is *queue, if it is there. */
void __osDequeueThread(void **queue, void *thread) {
    void *cur = *queue;

    while (cur) {
        if (cur == thread) {
            *queue = *(void **)cur;
            return;
        }
        queue = cur;
        cur = *(void **)cur;
    }
}

