#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    f32 unk00[3];
    f32 unk0C;
    f32 unk10;
    f32 unk14;
} Sub_8004BB58;

typedef struct {
    u8 pad00[0x04];
    u16 unk04;
    u8 pad06[0x2E];
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    Sub_8004BB58 *unk40;
    u8 pad44[0x02];
    u8 unk46;
    u8 pad47[0x05];
} Entry_8004BB58;

extern Entry_8004BB58 spriteObjPool[];

/* Returns the first idle sprite object at or after slot whose id still equals slot, copying its saved position from the attached record; NULL if the id is out of range or no match. */ Entry_8004BB58 *acquireSpriteObj(s16 slot) {
    s32 i;

    if ((u16)slot >= 0xD8) {
        return NULL;
    }
    for (i = slot; i < 0xD8; i++) {
        if (spriteObjPool[i].unk04 != slot) {
            return NULL;
        }
        if (spriteObjPool[i].unk46 == 0) {
            if (spriteObjPool[i].unk40 != NULL) {
                spriteObjPool[i].unk34 = spriteObjPool[i].unk40->unk0C;
                spriteObjPool[i].unk38 = spriteObjPool[i].unk40->unk10;
                spriteObjPool[i].unk3C = spriteObjPool[i].unk40->unk14;
            }
            return &spriteObjPool[i];
        }
    }
    return NULL;
}

