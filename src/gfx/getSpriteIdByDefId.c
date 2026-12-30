#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 name[0x20];
    u16 id;
    u8 unk22[0xE2];
} SpriteDef;

s16 findSpriteId(u8 *name);
extern SpriteDef spriteDefTable[];

/* Finds the sprite definition with the given id in spriteDefTable (157 entries) and returns the runtime sprite id for its name. */
s16 getSpriteIdByDefId(s16 defId) {
    s32 i;

    for (i = 0; i < 0x9D; i++) {
        if (defId == spriteDefTable[i].id) {
            break;
        }
    }
    return findSpriteId(spriteDefTable[i].name);
}

