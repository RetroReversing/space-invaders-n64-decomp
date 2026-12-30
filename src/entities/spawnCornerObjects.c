#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x20];
    f32 velX;
    u8 pad24[0x8];
    s32 timer;
} SpawnedObj;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} SpawnPos;

extern u8 cornerObjsSpawned;

SpawnedObj *spawnObjAt(SpawnPos *pos);

/* Spawns four drifting objects at the top corners the first time it runs; the flag makes it a one-time setup. */
void spawnCornerObjects(void) {
    SpawnPos pos;
    SpawnedObj *obj;

    if (cornerObjsSpawned == 0) {
        pos.z = 0;
        pos.x = -1450.0f;
        pos.y = 680.0f;
        obj = spawnObjAt(&pos);
        obj->timer = 0x1E;
        obj->velX = 19.333332f;
        pos.x = -1450.0f;
        pos.y = 680.0f;
        pos.z = 0;
        obj = spawnObjAt(&pos);
        obj->timer = 0x1E;
        obj->velX = 38.666668f;
        pos.x = 1450.0f;
        pos.y = 680.0f;
        pos.z = 0;
        obj = spawnObjAt(&pos);
        obj->timer = 0x1E;
        obj->velX = -19.333332f;
        pos.x = 1450.0f;
        pos.y = 680.0f;
        pos.z = 0;
        obj = spawnObjAt(&pos);
        obj->timer = 0x1E;
        cornerObjsSpawned = 1;
        obj->velX = -38.666668f;
    }
}

