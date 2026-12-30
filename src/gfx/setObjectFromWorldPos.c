#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setObjectPosition(void *, s16, s16);

/* Converts a world position (x from -1600, y from -1190) to the object's grid cell, scaling by 5 across and 4.95 down, and moves the object there. */
void setObjectFromWorldPos(f32 *worldPos, void *obj) {
    s16 x = (u32) ((worldPos[0] + 1600.0) / 5.0) - 0x10;
    s16 y = (u32) ((worldPos[1] + 1190.0) / 4.95) - 8;
    setObjectPosition(obj, x, y);
}

