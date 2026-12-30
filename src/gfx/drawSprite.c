#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    u8 pad0[4];
    s16 unk4;
    u16 unk6;
} UnkSub;

typedef struct {
    u8 pad0[4];
    u16 w;
    u16 h;
    u8 pad8[0x14];
    UnkSub *sub;
} SpriteInfo;

typedef struct {
    u16 flags;      /* 0x00 */
    u16 x;          /* 0x02 */
    u16 y;          /* 0x04 */
    u16 xScale;     /* 0x06 */
    u16 yScale;     /* 0x08 */
    u16 frame;      /* 0x0A */
    u16 unkC;       /* 0x0C */
    u16 baseFrame;  /* 0x0E */
    s16 palOrIdx;   /* 0x10 */
} Obj;

s32 emitRdpModes(Gfx **gfx, s32 a1, s32 a2);
s32 setTextureState(Gfx **gfx, s16 a1, SpriteInfo **a2);
extern u16 *vtxIndexTable;
extern SpriteInfo *textureEntries;

/* Draws one sprite object if it is visible: picks its texture entry, emits the RDP setup and a texture rectangle at its position and scale, and writes the updated display list pointer back. */
void drawSprite(Gfx **dlPtr, Obj *sprite) {
    Gfx *dl = *dlPtr;
    SpriteInfo * volatile *entries = &textureEntries;
    SpriteInfo *texInfo = &(*entries)[sprite->palOrIdx];

    if (sprite->flags & 1) {
        if (sprite->flags & 2) {
            UnkSub *sub = texInfo->sub;
            sub->unk4 = sub->unk6 + (*(u8 *)((u8 *)sprite + sprite->frame + 0x14) << 4);
        } else {
            sprite->palOrIdx = vtxIndexTable[sprite->baseFrame + sprite->frame];
            texInfo = &(*entries)[sprite->palOrIdx];
        }

        setTextureState(&dl, sprite->palOrIdx, entries);
        emitRdpModes(&dl, 3, 0);

        {
            Gfx *cmd = dl++;
            cmd->w0 = (0xE4 << 24)
                    | ((((sprite->x + (texInfo->w - 1) * sprite->xScale) << 2) & 0xFFF) << 12)
                    | (((sprite->y + (texInfo->h - 1) * sprite->yScale) << 2) & 0xFFF);
            cmd->w1 = (((sprite->x << 2) & 0xFFF) << 12) | ((sprite->y << 2) & 0xFFF);
        }
        {
            Gfx *cmd = dl++;
            cmd->w0 = 0xE1000000;
            cmd->w1 = 0;
        }
        {
            Gfx *cmd = dl++;
            cmd->w0 = 0xF1000000;
            cmd->w1 = (((1 << (11 - sprite->xScale)) & 0xFFFF) << 16)
                    | ((1 << (11 - sprite->yScale)) & 0xFFFF);
        }

        *dlPtr = dl;
    }
}
