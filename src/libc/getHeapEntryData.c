#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern s32 heapEntryTop;
extern u32 heapEnd;
extern s32 heapMarkedCount;

/* Returns the data pointer of heap entry index, counted down from heapEntryTop in 16-byte steps. An entry above heapEnd that is in use is marked on first use and its data pointer returned; otherwise returns 0. */
s32 getHeapEntryData(s32 index) {
    u32 entry;

    entry = heapEntryTop - (index * 0x10);
    if ((entry >= (u32) heapEnd) && (*(u8 *)entry != 0)) {
        if (*(u8 *)(entry + 1) == 0) {
            heapMarkedCount += 1;
            *(u8 *)(entry + 1) = 1U;
        }
        return *(s32 *)(entry + 4);
    }
    return 0;
}

