#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern u8 *alienRecordTable;

/* Returns the first free alienRecordTable entry (active flag 0), or NULL if all 55 are in use. */ u8 *findFreeAlienRecord(void) {
    s32 index;
    u8 *record = alienRecordTable;

    for (index = 0; index < 0x37; index++, record += 0xC8) {
        if (*record == 0) {
            return record;
        }
    }
    return NULL;
}

