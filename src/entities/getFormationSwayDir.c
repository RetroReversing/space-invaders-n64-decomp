#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* Returns -1 (sway left) for the turn-and-drop entity states 0xB, 0xD and 0x10, otherwise 1 (sway right). */ s32 getFormationSwayDir(void *ent) {
    u8 stateType = *(u8 *)((u8 *)ent + 0x14);

    if (stateType == 0xB || stateType == 0xD || stateType == 0x10) {
        return -1;
    }
    return 1;
}

