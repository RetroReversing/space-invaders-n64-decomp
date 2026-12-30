#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern u32 heapEntryTop;
extern u32 heapEnd;

/* Searches heap entries from heapEntryTop down to heapEnd for one whose id matches; returns its 1-based index, or 0 if none matches. */ s32 findHeapEntryIndex(s32 id) {
    s32 index = 0;
    u32 top = heapEntryTop;
    u32 bottom = heapEnd;
    u32 entry;

    do {
        index++;
        entry = top - (index * 0x10);
        if (*(s32 *)(entry + 4) == id) {
            return index;
        }
    } while (entry > bottom);
    return 0;
}

