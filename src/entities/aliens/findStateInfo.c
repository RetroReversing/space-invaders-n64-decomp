#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern u8 stateInfoTable;

/* Finds the 4-byte entry for stateId in stateInfoTable (20 entries, the id is the first byte). Returns NULL if there is none. */ u8 *findStateInfo(s32 stateId) {
    s32 i;
    u8 *entry;

    i = 0;
    stateId &= 0xFF;
    entry = &stateInfoTable;
    for (; i < 0x14; i++, entry += 4) {
        if (*entry == stateId) {
            return entry;
        }
    }
    return NULL;
}

