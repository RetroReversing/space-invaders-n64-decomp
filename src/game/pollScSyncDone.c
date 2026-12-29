#include "common.h"

extern u8 scSyncDone;

/* Polls the sync flag: returns -1 once scSyncDone is set, otherwise 0. */ s32 pollScSyncDone(void) {
    s32 result;

    result = scSyncDone;
    if (result != 0) {
        result = -1;
    }
    return result;
}
