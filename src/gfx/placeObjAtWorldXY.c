#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setObjectPosition(void *, s16, s16); /* matched callee */

/* Converts a world-space X/Y pair to screen coordinates (offset and scaled per axis) and places the object there. */ void placeObjAtWorldXY(f32 *worldPos, void *obj) {
    s16 screenX = (u32) ((worldPos[0] + 1600.0) / 5.0);
    s16 screenY = (u32) ((worldPos[1] + 1190.0) / 4.95);
    setObjectPosition(obj, screenX, screenY);
}

