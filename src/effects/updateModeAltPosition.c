#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void storeAltPosition(void *, u16, u16);

/* Mode-table command: copies the x and y fields from the mode entry into the alternate position of its target object. */ void updateModeAltPosition(void *modeEntry) {
    storeAltPosition(**(s32 ***)((s8 *)modeEntry + 4), *(u16 *)((s8 *)modeEntry + 0xA), *(u16 *)((s8 *)modeEntry + 0xE));
}

