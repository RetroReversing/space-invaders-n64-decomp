#include "common.h"

/* Does nothing and reports 0. Used as the per-frame hook for the blocker-fire alien type. */
s32 alienNoopCallback(void) {
    return 0;
}
