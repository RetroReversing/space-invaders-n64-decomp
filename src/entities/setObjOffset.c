#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern s8 objTableDirty;

/* Stores the negated X, Y and Z offsets (bytes 5-7) in an object and marks the object table dirty. */ void setObjOffset(void *obj, f32 offX, f32 offY, f32 offZ) {
    *(s8 *)((s8 *)obj + 5) = -offX;
    *(s8 *)((s8 *)obj + 6) = -offY;
    *(s8 *)((s8 *)obj + 7) = -offZ;
    objTableDirty = 1;
}

