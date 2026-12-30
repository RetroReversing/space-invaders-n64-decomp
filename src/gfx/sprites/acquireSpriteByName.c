#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
s32 acquireSpriteObj(s16);
s16 findSpriteId(s32);

/* Looks up a sprite by name and acquires an object for it; returns 0 if no sprite has that name. */ s32 acquireSpriteByName(s32 name) {
    s16 spriteId = findSpriteId(name);

    if (spriteId == -1) {
        return 0;
    }
    return acquireSpriteObj(spriteId);
}

