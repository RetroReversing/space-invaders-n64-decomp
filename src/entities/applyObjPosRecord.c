#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setObjPos(s32 *, u16, u16);

/* Reads a position record (object pointer, x, y) and passes its fields to setObjPos. */ void applyObjPosRecord(void *rec) {
    setObjPos(**(s32 ***)((s8 *)rec + 4), *(u16 *)((s8 *)rec + 0xA), *(u16 *)((s8 *)rec + 0xE));
}

