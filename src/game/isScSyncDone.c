#include "common.h"

extern u8 scSyncDone;

/* Returns 1 once the SC sync has finished, 0 before that. */
u8 isScSyncDone(void) {
    u8 done;

    done = scSyncDone;
    if (done != 0) {
        done = 1;
    }
    return done;
}
