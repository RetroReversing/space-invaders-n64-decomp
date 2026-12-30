#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
s32 stringCompare(u8 *, u8 *); /* matched callee */
typedef struct {
    u8 name[0x20];
    s16 id;
} SpriteEntry;
extern SpriteEntry *gSpriteTable;
extern u8 gSpriteCount;

/* Returns the id of the sprite whose name matches, or -1 if no table entry has that name. */
s16 findSpriteId(u8 *name) {
    s32 i;

    for (i = 0; i < gSpriteCount; i++) {
        if (stringCompare(gSpriteTable[i].name, name) == 0) {
            return gSpriteTable[i].id;
        }
    }
    return -1;
}

