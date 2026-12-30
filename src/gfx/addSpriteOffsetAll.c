#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern s32 lastSpriteOffset;
extern u16 spriteObjTable;
extern u32 spriteObjCount;

/* Stores a 16-bit offset and adds it to the first u16 field of every sprite object record (0x4C bytes apart). */ void addSpriteOffsetAll(s32 offset) {
    u8 pad[8];
    u32 spriteCount = spriteObjCount;
    u16 *entry;
    u32 index;

    offset = offset & 0xFFFF;
    lastSpriteOffset = offset;
    index = 0;
    if (spriteCount != 0) {
        entry = &spriteObjTable;
        do {
            index++;
            *entry += offset;
            entry += 0x26;
        } while (index < spriteCount);
    }
}

