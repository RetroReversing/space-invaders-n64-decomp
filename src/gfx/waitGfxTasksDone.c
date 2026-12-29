#include "common.h"

extern volatile s32 gfxTasksInFlight;

/* Spins until every queued graphics task has finished, i.e. gfxTasksInFlight reaches zero. */
void waitGfxTasksDone(void) {
    do {
    } while (gfxTasksInFlight != 0);
}
