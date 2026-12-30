#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 unk00[0x46];
    u8 unk46;
    u8 unk47[0x5];
} Obj4C;

extern Obj4C spriteObjPool[];
extern u16 activeSpriteIdx[];
extern u16 activeSpriteCount;

/* Releases an active sprite object: marks it free, removes its index from the active list by moving the last entry into its place. */ void releaseSpriteObj(Obj4C *spriteObj) {
    s32 listPos;
    s32 poolIndex;

    if (spriteObj != NULL && spriteObj->unk46 == 1) {
        poolIndex = spriteObj - spriteObjPool;
        spriteObj->unk46 = 0;
        for (listPos = 0; listPos < activeSpriteCount; listPos++) {
            if (activeSpriteIdx[listPos] == poolIndex) {
                break;
            }
        }
        activeSpriteCount--;
        activeSpriteIdx[listPos] = activeSpriteIdx[activeSpriteCount];
    }
}

