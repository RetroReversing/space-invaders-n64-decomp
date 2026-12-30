#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern s32 alienRecordTable;
extern s8 alienStateBlockEnd;

/* Clears the first byte of each of the 55 alien records, then zeroes the 16-byte alien state block that ends at alienStateBlockEnd. */ void resetAlienState(void) {
    s32 index;
    s32 recordOffset;
    s8 *flagPtr;

    index = 0;
    recordOffset = 0;
loop:
    index += 1;
    *(s8 *)(recordOffset + alienRecordTable) = 0;
    recordOffset += 0xC8;
    if (index < 0x37) {
        goto loop;
    }

    index = 0xF;
    flagPtr = &alienStateBlockEnd;
    do {
        *flagPtr = 0;
        index -= 1;
        flagPtr -= 1;
    } while (index >= 0);
}

