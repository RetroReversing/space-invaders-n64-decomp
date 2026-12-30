#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
s32 queueSpriteDraw();
extern char spriteObjPool[];
extern u16 activeSpriteIdx[];
extern u16 activeSpriteCount;

/* Queues every active sprite object for drawing. activeSpriteIdx lists the pool indices of the live sprites; each sprite is 0x4C bytes. */ void drawActiveSprites(void) {
    s32 listIdx;

    for (listIdx = 0; listIdx < activeSpriteCount; listIdx++) {
        queueSpriteDraw(&spriteObjPool[activeSpriteIdx[listIdx] * 0x4C]);
    }
}

