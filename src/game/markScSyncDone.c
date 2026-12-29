#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 scSyncDone;

/* Sets scSyncDone to 1, recording that the scheduler sync has completed. */ void markScSyncDone(void) {
    scSyncDone = 1;
}
