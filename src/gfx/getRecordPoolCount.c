#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern s32 recordPoolEnd;
extern s32 nextQueueRecord;

/* Returns how many 18-byte records the record pool holds (its byte span divided by 18). */
s32 getRecordPoolCount(void) {
    return (s32) ((recordPoolEnd - nextQueueRecord) * 0x38E38E39) >> 1;
}

