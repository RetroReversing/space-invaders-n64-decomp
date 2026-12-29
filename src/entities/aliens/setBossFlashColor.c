#include "common.h"

void emptyUpdateHook(s32, s32);

/* Sets a boss side object's colour for the animation phase: white on phase 2, grey otherwise. */ void setBossFlashColor(s32 objId, s32 phase) {
    if (phase == 2) {
        emptyUpdateHook(objId, 0xFFFFFF);
    } else {
        emptyUpdateHook(objId, 0x808080);
    }
}
