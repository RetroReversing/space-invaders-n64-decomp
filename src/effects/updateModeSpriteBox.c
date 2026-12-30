#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* Mode-table command: copies the four 16-bit box fields from the mode entry into the sprite pair's box. */ void updateModeSpriteBox(void *modeEntry) {
    s32 spritePair = **(s32 **)((s8 *)modeEntry + 4);

    setSpritePairBox(spritePair, *(u16 *)((s8 *)modeEntry + 0xA), *(u16 *)((s8 *)modeEntry + 0xE), *(u16 *)((s8 *)modeEntry + 0x12), *(u16 *)((s8 *)modeEntry + 0x16));
}

