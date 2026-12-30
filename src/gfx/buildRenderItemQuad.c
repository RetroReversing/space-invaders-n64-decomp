#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    s16 ob[3];
    u16 flag;
    s16 tc[2];
    u8 cn[4];
} MyVtx;

typedef struct {
    char pad0[0x4];
    u16 w;
    u16 h;
    char pad8[0x18];
} TexEntry;

typedef struct {
    u16 m0;
    s16 m2;
    u8 m4;
    u8 m5;
    u8 m6;
    u8 m7;
    char pad8[0x4];
    s32 mC;
} RenderSub;

typedef struct {
    char pad0[0x2];
    u16 vtxOffset;
    char pad4[0x4];
    RenderSub *sub;
} RenderData;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    char padC[0xC];
    f32 u;
    f32 v;
    u32 rgba;
} SrcVtx;

typedef struct {
    char pad0[0xC];
    SrcVtx v[4];
} SrcQuad;

typedef struct {
    char pad0[0x8];
    u16 texIdx;
    char padA[0x4];
    s16 rotX;
    s16 rotY;
    s16 rotZ;
    char pad14[0x18];
    f32 pos[3];
    char pad38[0xC];
    RenderData *data;
    char pad48[0x8];
    SrcQuad *src;
} RenderItem;

typedef struct {
    u16 m0;
    u16 m2;
    u8 m4;
    u8 m5;
    u8 m6;
    u8 m7;
    u32 m8;
    s32 mC;
} DrawEntry;

extern MyVtx *renderVertBuf;
extern u16 *vtxIndexTable;
extern u8 *mtx44Pool;
extern TexEntry *textureEntries;
extern DrawEntry *nextDrawEntry;
extern f32 nodeMtx[];

void resetMtx34(f32 *m);
void addMtx34Translation(f32 *m, f32 *pos);
void rotateMat34X(f32 *m, s16 angle);
void rotateMat34Y(f32 *m, s16 angle);
void rotateMat34Z(f32 *m, s16 angle);
void expandMtx34(f32 *src, void *dst);

/* Builds the transform matrix and four display-list vertices for one textured quad, then queues a draw entry for it. */ void buildRenderItemQuad(RenderItem *renderItem) {
    RenderData *renderData = renderItem->data;
    RenderSub *renderSub = renderData->sub;
    MyVtx *verts = &renderVertBuf[renderData->vtxOffset];
    void *mtx44 = mtx44Pool + (renderSub->m2 << 6);
    u16 texIdx = vtxIndexTable[renderItem->texIdx];
    TexEntry *texEntry;
    f32 uMax;
    f32 vMax;
    u32 rgba;
    char pad[0x18];

    resetMtx34(nodeMtx);
    if (renderItem->rotX != 0) {
        rotateMat34X(nodeMtx, renderItem->rotX);
    }
    if (renderItem->rotZ != 0) {
        rotateMat34Z(nodeMtx, renderItem->rotZ);
    }
    if (renderItem->rotY != 0) {
        rotateMat34Y(nodeMtx, renderItem->rotY);
    }
    addMtx34Translation(nodeMtx, renderItem->pos);
    expandMtx34(nodeMtx, mtx44);

    texEntry = &textureEntries[texIdx];
    uMax = (f32)(u16)(texEntry->w << 5);
    vMax = (f32)(u16)(texEntry->h << 5);

    verts->ob[0] = 0;
    verts->ob[1] = 0;
    verts->ob[2] = 0;
    verts->tc[0] = (s16)(renderItem->src->v[0].u * uMax);
    verts->tc[1] = (s16)(renderItem->src->v[0].v * vMax);
    rgba = renderItem->src->v[0].rgba;
    verts->cn[0] = rgba >> 24;
    verts->cn[1] = (rgba & 0xFF0000) >> 16;
    verts->cn[2] = rgba >> 8;
    verts->cn[3] = rgba;
    verts++;

    verts->ob[0] = (s16)(renderItem->src->v[1].x - renderItem->src->v[0].x);
    verts->ob[1] = (s16)(renderItem->src->v[1].y - renderItem->src->v[0].y);
    verts->ob[2] = (s16)(renderItem->src->v[1].z - renderItem->src->v[0].z);
    verts->tc[0] = (s16)(renderItem->src->v[1].u * uMax);
    verts->tc[1] = (s16)(renderItem->src->v[1].v * vMax);
    rgba = renderItem->src->v[1].rgba;
    verts->cn[0] = rgba >> 24;
    verts->cn[1] = (rgba & 0xFF0000) >> 16;
    verts->cn[2] = rgba >> 8;
    verts->cn[3] = rgba;
    verts++;

    verts->ob[0] = (s16)(renderItem->src->v[2].x - renderItem->src->v[0].x);
    verts->ob[1] = (s16)(renderItem->src->v[2].y - renderItem->src->v[0].y);
    verts->ob[2] = (s16)(renderItem->src->v[2].z - renderItem->src->v[0].z);
    verts->tc[0] = (s16)(renderItem->src->v[2].u * uMax);
    verts->tc[1] = (s16)(renderItem->src->v[2].v * vMax);
    rgba = renderItem->src->v[2].rgba;
    verts->cn[0] = rgba >> 24;
    verts->cn[1] = (rgba & 0xFF0000) >> 16;
    verts->cn[2] = rgba >> 8;
    verts->cn[3] = rgba;
    verts++;

    verts->ob[0] = (s16)(renderItem->src->v[3].x - renderItem->src->v[0].x);
    verts->ob[1] = (s16)(renderItem->src->v[3].y - renderItem->src->v[0].y);
    verts->ob[2] = (s16)(renderItem->src->v[3].z - renderItem->src->v[0].z);
    verts->tc[0] = (s16)(renderItem->src->v[3].u * uMax);
    verts->tc[1] = (s16)(renderItem->src->v[3].v * vMax);
    rgba = renderItem->src->v[3].rgba;
    verts->cn[0] = rgba >> 24;
    verts->cn[1] = (rgba & 0xFF0000) >> 16;
    verts->cn[2] = rgba >> 8;
    verts->cn[3] = rgba;

    nextDrawEntry->m0 = texIdx;
    nextDrawEntry->m2 = renderSub->m2;
    nextDrawEntry->m4 = renderSub->m4;
    nextDrawEntry->m5 = renderSub->m5;
    nextDrawEntry->mC = renderSub->mC;
    nextDrawEntry->m7 = 1;
    nextDrawEntry->m8 = rgba;
    nextDrawEntry++;
}

