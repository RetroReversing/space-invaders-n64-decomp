#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern u8 scSyncDone;

/* Polls the sync flag: returns -1 once scSyncDone is set, otherwise 0. */ s32 pollScSyncDone(void) {
    s32 result;

    result = scSyncDone;
    if (result != 0) {
        result = -1;
    }
    return result;
}

