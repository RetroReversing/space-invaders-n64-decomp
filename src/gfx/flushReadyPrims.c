#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setQuadReady(void *);

typedef struct {
    void *ptr;
    u8 state;
    u8 pad[3];
} Entry_8005941C;

extern Entry_8005941C primSlots[];

/* Hands every primitive slot in primSlots that is marked ready (state 1) to setQuadReady. */ void flushReadyPrims(void) {
    s32 slot;

    for (slot = 0; slot < 20; slot++) {
        if (primSlots[slot].state == 1) {
            setQuadReady(primSlots[slot].ptr);
        }
    }
}

