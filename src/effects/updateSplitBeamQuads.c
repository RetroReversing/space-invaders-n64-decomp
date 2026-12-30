#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void storeQuadVtx(s32, s32, f32 *);
void setQuadVtxUV(s32, s32, f32, f32);
void setQuadVtxColor(s32, s32, s32);

extern s32 D_800B0570;
extern s32 D_800B0574;

typedef struct {
    u8 pad0[0x4];
    f32 x;
    f32 y;
    f32 z;
    u8 pad10[0x2C];
    f32 h;
} Arg0;

/* Grows a split beam up to its maximum height, then rebuilds the vertices of its left and right quads around its position. */ void updateSplitBeamQuads(Arg0 *bar) {
    f32 pos[3];

    if (bar->h < 1550.0f) {
        bar->h += 200.0f;
    } else {
        bar->h = 1550.0f;
    }

    {
        s32 *leftQuad = &D_800B0570;
        pos[0] = bar->x - 50.0f;
        pos[1] = bar->y;
        pos[2] = bar->z;
        storeQuadVtx(*leftQuad, 0, pos);
        setQuadVtxColor(*leftQuad, 0, 0x50508F);
        setQuadVtxUV(*leftQuad, 0, 0.0f, 0.0f);

        pos[0] = bar->x;
        pos[1] = bar->y;
        pos[2] = bar->z;
        storeQuadVtx(*leftQuad, 1, pos);
        setQuadVtxColor(*leftQuad, 1, -0x71);
        setQuadVtxUV(*leftQuad, 1, 0.0f, 0.0f);

        pos[0] = bar->x;
        pos[1] = bar->y - bar->h;
        pos[2] = bar->z;
        storeQuadVtx(*leftQuad, 2, pos);
        setQuadVtxColor(*leftQuad, 2, -0x71);
        setQuadVtxUV(*leftQuad, 2, 0.0f, 0.0f);

        pos[0] = bar->x - 50.0f;
        pos[1] = bar->y - bar->h;
        pos[2] = bar->z;
        storeQuadVtx(*leftQuad, 3, pos);
        setQuadVtxColor(*leftQuad, 3, 0x50508F);
        setQuadVtxUV(*leftQuad, 3, 0.0f, 0.0f);
    }

    pos[0] = bar->x + 50.0f;
    pos[1] = bar->y;
    pos[2] = bar->z;
    storeQuadVtx(D_800B0574, 0, pos);
    setQuadVtxColor(D_800B0574, 0, 0x50508F);
    setQuadVtxUV(D_800B0574, 0, 0.0f, 0.0f);

    pos[0] = bar->x;
    pos[1] = bar->y;
    pos[2] = bar->z;
    storeQuadVtx(D_800B0574, 1, pos);
    setQuadVtxColor(D_800B0574, 1, -0x71);
    setQuadVtxUV(D_800B0574, 1, 0.0f, 0.0f);

    pos[0] = bar->x;
    pos[1] = bar->y - bar->h;
    pos[2] = bar->z;
    storeQuadVtx(D_800B0574, 2, pos);
    setQuadVtxColor(D_800B0574, 2, -0x71);
    setQuadVtxUV(D_800B0574, 2, 0.0f, 0.0f);

    pos[0] = bar->x + 50.0f;
    pos[1] = bar->y - bar->h;
    pos[2] = bar->z;
    storeQuadVtx(D_800B0574, 3, pos);
    setQuadVtxColor(D_800B0574, 3, 0x50508F);
    setQuadVtxUV(D_800B0574, 3, 0.0f, 0.0f);
}

