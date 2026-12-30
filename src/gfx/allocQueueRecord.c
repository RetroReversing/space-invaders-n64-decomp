#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern s32 nextQueueRecord;

/* Returns the next free 0x12-byte queue record and advances nextQueueRecord past it. */ s32 allocQueueRecord(void) {
    s32 *cursor = &nextQueueRecord;
    s32 record = *cursor;
    *cursor = record + 0x12;
    return record;
}

