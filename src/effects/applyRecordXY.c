#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setObjXY(void *obj, u16 x, u16 y);

/* Moves the object that the record's +0x4 pointer refers to, to the record's x and y (+0xA, +0xE). Called from runModeTable. */
void applyRecordXY(void *rec) {
    setObjXY(**(s32 ***)((s8 *)rec + 4), *(u16 *)((s8 *)rec + 0xA), *(u16 *)((s8 *)rec + 0xE));
}

