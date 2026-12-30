#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern volatile s32 gfxTasksInFlight;

/* Spins until every queued graphics task has finished, i.e. gfxTasksInFlight reaches zero. */
void waitGfxTasksDone(void) {
    do {
    } while (gfxTasksInFlight != 0);
}
