#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
s32 loadScaledModel(s32, s32, void *);
extern u16 unloadTimer;
extern char D_8006E328[];

/* Loads a model at unit scale and stores how many unloadTimer ticks the load took in *loadTicks. */ s32 loadModelTimed(s32 modelId, s16 *loadTicks) {
    u16 startTick;
    s32 result;

    startTick = unloadTimer;
    result = loadScaledModel(modelId, 8, D_8006E328);
    *loadTicks = unloadTimer - startTick;
    return result;
}

