#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void emptyUpdateHook(s32, s32);

/* Sets a boss side object's colour for the animation phase: white on phase 2, grey otherwise. */ void setBossFlashColor(s32 objId, s32 phase) {
    if (phase == 2) {
        emptyUpdateHook(objId, 0xFFFFFF);
    } else {
        emptyUpdateHook(objId, 0x808080);
    }
}

