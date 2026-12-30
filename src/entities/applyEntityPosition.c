#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void storePosition(s32 *, u16, u16);

/* Copies an entity's x and y (0xA, 0xE) into the position record it points to via entity->+4. */ void applyEntityPosition(void *entity) {
    storePosition(**(s32 ***)((s8 *)entity + 4), *(u16 *)((s8 *)entity + 0xA), *(u16 *)((s8 *)entity + 0xE));
}

