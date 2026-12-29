#include "common.h"

void spawnUfo(s32, f32);

/* Spawns a UFO at the standard height (-715) from the right edge when fromRight is set, else from the left. */ void spawnUfoDefaultHeight(s32 fromRight) {
    spawnUfo(fromRight, -715.0f);
}
