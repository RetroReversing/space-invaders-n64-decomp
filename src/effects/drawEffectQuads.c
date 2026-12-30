#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void storeQuadVtx(s32, s32, void *);
void setQuadVtxUV(s32, s32, f32, f32);
void setQuadVtxColor(s32, s32, s32);
extern s32 effectQuadLeft;
extern s32 effectQuadRight;

/* Per-frame effect callback: fills the vertices and colours of two quads, one on each side of the effect's position (160 units either side), with the lower edge at the effect's height offset. */ void drawEffectQuads(void *effect) {
    f32 vtxPos[3];
    s32 *leftQuadRef = &effectQuadLeft;

    vtxPos[0] = *(f32 *)((s8 *)effect + 4) - 160.0f;
    vtxPos[1] = *(f32 *)((s8 *)effect + 8);
    vtxPos[2] = *(f32 *)((s8 *)effect + 0xC);
    storeQuadVtx(*leftQuadRef, 0, vtxPos);
    setQuadVtxColor(*leftQuadRef, 0, 0x5050FF8F);
    setQuadVtxUV(*leftQuadRef, 0, 0.0f, 0.0f);

    vtxPos[0] = *(f32 *)((s8 *)effect + 4);
    vtxPos[1] = *(f32 *)((s8 *)effect + 8);
    vtxPos[2] = *(f32 *)((s8 *)effect + 0xC);
    storeQuadVtx(*leftQuadRef, 1, vtxPos);
    setQuadVtxColor(*leftQuadRef, 1, -0x71);
    setQuadVtxUV(*leftQuadRef, 1, 0.0f, 0.0f);

    vtxPos[0] = *(f32 *)((s8 *)effect + 4);
    vtxPos[1] = *(f32 *)((s8 *)effect + 8) + *(f32 *)((s8 *)effect + 0x3C);
    vtxPos[2] = *(f32 *)((s8 *)effect + 0xC);
    storeQuadVtx(*leftQuadRef, 2, vtxPos);
    setQuadVtxColor(*leftQuadRef, 2, -0x71);
    setQuadVtxUV(*leftQuadRef, 2, 0.0f, 0.0f);

    vtxPos[0] = *(f32 *)((s8 *)effect + 4) - 160.0f;
    vtxPos[1] = *(f32 *)((s8 *)effect + 8) + *(f32 *)((s8 *)effect + 0x3C);
    vtxPos[2] = *(f32 *)((s8 *)effect + 0xC);
    storeQuadVtx(*leftQuadRef, 3, vtxPos);
    setQuadVtxColor(*leftQuadRef, 3, 0x5050FF8F);
    setQuadVtxUV(*leftQuadRef, 3, 0.0f, 0.0f);

    vtxPos[0] = *(f32 *)((s8 *)effect + 4) + 160.0f;
    vtxPos[1] = *(f32 *)((s8 *)effect + 8);
    vtxPos[2] = *(f32 *)((s8 *)effect + 0xC);
    storeQuadVtx(effectQuadRight, 0, vtxPos);
    setQuadVtxColor(effectQuadRight, 0, 0x5050FF8F);
    setQuadVtxUV(effectQuadRight, 0, 0.0f, 0.0f);

    vtxPos[0] = *(f32 *)((s8 *)effect + 4);
    vtxPos[1] = *(f32 *)((s8 *)effect + 8);
    vtxPos[2] = *(f32 *)((s8 *)effect + 0xC);
    storeQuadVtx(effectQuadRight, 1, vtxPos);
    setQuadVtxColor(effectQuadRight, 1, -0x71);
    setQuadVtxUV(effectQuadRight, 1, 0.0f, 0.0f);

    vtxPos[0] = *(f32 *)((s8 *)effect + 4);
    vtxPos[1] = *(f32 *)((s8 *)effect + 8) + *(f32 *)((s8 *)effect + 0x3C);
    vtxPos[2] = *(f32 *)((s8 *)effect + 0xC);
    storeQuadVtx(effectQuadRight, 2, vtxPos);
    setQuadVtxColor(effectQuadRight, 2, -0x71);
    setQuadVtxUV(effectQuadRight, 2, 0.0f, 0.0f);

    vtxPos[0] = *(f32 *)((s8 *)effect + 4) + 160.0f;
    vtxPos[1] = *(f32 *)((s8 *)effect + 8) + *(f32 *)((s8 *)effect + 0x3C);
    vtxPos[2] = *(f32 *)((s8 *)effect + 0xC);
    storeQuadVtx(effectQuadRight, 3, vtxPos);
    setQuadVtxColor(effectQuadRight, 3, 0x5050FF8F);
    setQuadVtxUV(effectQuadRight, 3, 0.0f, 0.0f);
}

