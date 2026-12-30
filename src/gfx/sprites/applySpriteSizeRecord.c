#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setSpriteSize();

/* Reads a sprite-size record (object pointer, width, height) and passes its fields to setSpriteSize. */ void applySpriteSizeRecord(void *rec) {
    setSpriteSize(**(s32 ***)((s8 *)rec + 4), *(u16 *)((s8 *)rec + 0xA), *(u16 *)((s8 *)rec + 0xE));
}

