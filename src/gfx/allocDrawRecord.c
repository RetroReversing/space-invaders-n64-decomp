#include "common.h"

#define DRAW_RECORD_SIZE 0x54

extern s32 drawRecordNext;

/* Bump-allocates one draw record (DRAW_RECORD_SIZE bytes) and returns its address. */
s32 allocDrawRecord(void) {
    s32 *p = &drawRecordNext;
    s32 ret = *p;
    *p = ret + DRAW_RECORD_SIZE;
    return ret;
}
