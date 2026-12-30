#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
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
