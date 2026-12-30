#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 unk0;
    u8 pad1[7];
    u8 unk8[0x64];
    s32 unk6C;
    s32 unk70;
    u8 unk74;
    u8 pad75[7];
    s32 unk7C;
    u8 pad80[0x40];
} StructB5158;

typedef struct {
    s32 unk0;
    s32 unk4;
    StructB5158 *unk8;
} StructB0510;

s32 rectOverlaps(void *, s32, s32, void *, f32, f32);
extern StructB0510 collisionHitFlag;
extern StructB5158 gPlayers[4];

/* Same test as testObjHitsSlotRect, but reads the object's rectangle at its alternate offsets (position at +0x08, size at +0x20/+0x24) and returns the first eligible player it overlaps. */ StructB0510 *testObjBoxHitsPlayer(void *obj) {
    int i;
    StructB0510 *hit = &collisionHitFlag;

    for (i = 0; i < 4; i++) {
        StructB5158 *player = &gPlayers[i];
        if (player->unk0 == 1 && player->unk74 == 0 && player->unk7C == 0 &&
            (rectOverlaps(player->unk8, player->unk6C, player->unk70, (s8 *)obj + 8,
                           *(f32 *)((s8 *)obj + 0x20),
                           *(f32 *)((s8 *)obj + 0x24)) & 0xFF)) {
            hit->unk0 = 4;
            hit->unk8 = player;
            return hit;
        }
    }
    return NULL;
}

