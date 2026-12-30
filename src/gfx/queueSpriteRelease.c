#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x46];
    u8 unk46;
    u8 pad47[0x5];
} UnkObj;

extern UnkObj spriteObjPool[];
extern s16 activeSpriteIdx[];
extern u16 activeSpriteCount;

/* Marks a sprite object as released (flag at +0x46) and queues its pool index in activeSpriteIdx; does nothing if already queued or NULL. */ void queueSpriteRelease(UnkObj *obj) {
    if ((obj != NULL) && (obj->unk46 == 0)) {
        obj->unk46 = 1;
        activeSpriteIdx[activeSpriteCount++] = (s16)(obj - spriteObjPool);
    }
}

