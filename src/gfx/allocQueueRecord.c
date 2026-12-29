#include "common.h"

extern s32 nextQueueRecord;

/* Returns the next free 0x12-byte queue record and advances nextQueueRecord past it. */ s32 allocQueueRecord(void) {
    s32 *cursor = &nextQueueRecord;
    s32 record = *cursor;
    *cursor = record + 0x12;
    return record;
}
