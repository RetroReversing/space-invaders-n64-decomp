#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x4];
    s32 **objRef;
    u8 pad8[0x2];
    u16 x;
    u8 padC[0x2];
    u16 y;
} MenuPosRecord;

void setObjXY(s32 *, u16, u16);

/* Mode table command 3: moves the object that the record's objRef points to, to the record's x and y. Called from runMenuScript. */
void applyMenuRecordPos(MenuPosRecord *rec) {
    setObjXY(*rec->objRef, rec->x, rec->y);
}

