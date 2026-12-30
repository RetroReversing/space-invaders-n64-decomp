#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 unk0;
    u8 pad[0xF];
} Struct_8000F278;

extern Struct_8000F278 *heapEntryTop;
extern Struct_8000F278 *heapEnd;
extern Struct_8000F278 *heapHighWater;
extern u8 heapEndPending;

/* Walks down the heap entry table to find a free entry and returns its 1-based index, growing heapEnd by one entry when it runs out of room; returns 0 if no entry is available. */ s32 findFreeHeapEntry(void) {
    Struct_8000F278 *entry;
    Struct_8000F278 *highWater;
    s32 index;

    highWater = heapHighWater;
    entry = heapEntryTop;
    index = 0;
    heapEndPending = 0;
    while (1) {
        entry--;
        index++;
        if (entry < heapEnd) {
            if (highWater >= heapEnd - 1) {
                return 0;
            }
            heapEndPending = 1;
            heapEnd--;
            return index;
        }
        if (entry->unk0 != 1) {
            return index;
        }
    }
}

