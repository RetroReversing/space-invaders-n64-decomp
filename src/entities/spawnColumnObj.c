#include "common.h"

extern void spawnObjAt(f32 *);
extern f32 columnXPositions[];
extern u8 soundsDisabled;

/* Spawns an object at the top of the screen above the given column, using that column's x position; x is widened by 1.3 when sounds are disabled. */ void spawnColumnObj(s32 column) {
    f32 pos[3];
    f32 x;

    x = columnXPositions[column];
    pos[0] = x;
    if (soundsDisabled != 0) {
        pos[0] = x * 1.3f;
    }
    pos[2] = 0.0f;
    pos[1] = 680.0f;
    spawnObjAt(pos);
}
