#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setObjPlacement(s32, u16, u16, u16, s32);

/* Reads a placement record (object pointer, x, y, z, attribute) and writes it to the object's placement fields. */ void applyPlacementRecord(void *rec) {
    s32 obj = **(s32 **)((s8 *)rec + 4);
    setObjPlacement(obj, *(u16 *)((s8 *)rec + 0xA), *(u16 *)((s8 *)rec + 0xE), *(u16 *)((s8 *)rec + 0x12), (s32) *(u16 *)((s8 *)rec + 0x16));
}

