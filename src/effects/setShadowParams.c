#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* Maps a shadow type to a shadow shape index and mode, then stores them with the intensity in the object's shadow block. */ void setShadowParams(void *obj, s32 shadowType, s8 intensity) {
    s8 shapeIndex;
    s8 shapeMode;
    u32 typeId;

    typeId = shadowType & 0xFFFF;
    switch (typeId) {
    case 7:
        shapeIndex = 4;
        shapeMode = 0;
        break;
    case 1:
        shapeIndex = 0;
        shapeMode = 0;
        break;
    case 2:
        shapeIndex = 1;
        shapeMode = 2;
        break;
    case 8:
        shapeIndex = 5;
        shapeMode = 2;
        break;
    case 9:
        shapeIndex = 7;
        shapeMode = 0;
        break;
    case 3:
        shapeIndex = 3;
        shapeMode = 0;
        break;
    case 6:
        shapeIndex = 6;
        shapeMode = 1;
        break;
    case 4:
        shapeIndex = 0;
        shapeMode = 5;
        break;
    case 10:
        shapeIndex = 4;
        shapeMode = 5;
        break;
    case 5:
        shapeIndex = 1;
        shapeMode = 5;
        break;
    case 11:
        shapeIndex = 5;
        shapeMode = 5;
        break;
    case 0:
    default:
        shapeIndex = 2;
        shapeMode = 1;
        break;
    }
    *(s8 *)(*(s32 *)((s8 *)obj + 8) + 4) = shapeIndex;
    *(s8 *)(*(s32 *)((s8 *)obj + 8) + 5) = shapeMode;
    *(s8 *)(*(s32 *)((s8 *)obj + 8) + 6) = intensity;
}

