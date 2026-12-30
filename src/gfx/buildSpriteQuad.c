#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    s8 x;
    s8 y;
    s8 u;
    s8 v;
} QuadVert;

typedef struct {
    s16 ob[3];
    u16 flag;
    s16 tc[2];
    u8 cn[4];
} MyVtx;

typedef struct {
    char pad0[0x4];
    s16 m4;
    u16 m6;
} TexSub;

typedef struct {
    u16 flags;
    char pad2[0x2];
    u16 w;
    u16 h;
    char pad8[0x14];
    TexSub *sub;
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
    s32 flags;
    char pad4[0x4];
    u16 texIdx;
    char padA[0x2];
    u16 frame;
    s16 rotX;
    s16 rotY;
    s16 rotZ;
    char pad14[0xC];
    f32 w;
    f32 h;
    char pad28[0x4];
    f32 pos[3];
    char pad38[0x8];
    f32 z;
    RenderData *data;
} RenderItem;

typedef struct {
    u16 m0;
    u16 m2;
    u8 m4;
    u8 m5;
    u8 m6;
    u8 m7;
    char pad8[0x4];
    s32 mC;
} DrawEntry;

extern MyVtx *renderVertBuf;
extern u16 *vtxIndexTable;
extern u8 *mtx44Pool;
extern TexEntry *textureEntries;
extern DrawEntry *nextDrawEntry;
extern QuadVert D_800980F8[4];
extern f32 nodeMtx[];

void resetMtx34(f32 *m);
void addMtx34Translation(f32 *m, f32 *pos);
void rotateMat34X(f32 *m, s16 angle);
void rotateMat34Y(f32 *m, s16 angle);
void rotateMat34Z(f32 *m, s16 angle);
void expandMtx34(f32 *src, void *dst);

/* Builds one textured sprite quad for a render item: sets up its transform, writes four vertices
 * scaled by the item's size, and appends a draw entry. */
void buildSpriteQuad(RenderItem *item) {
    RenderData *renderData = item->data;
    RenderSub *renderSub = renderData->sub;
    MyVtx *verts = &renderVertBuf[renderData->vtxOffset];
    void *mtx44 = mtx44Pool + (renderSub->m2 << 6);
    u16 texIdx = vtxIndexTable[item->texIdx];
    u16 w;
    TexEntry *texEntry;
    u16 texW;
    u16 texH;

    u16 h;
    u16 uMax;
    u16 vMax;
    s32 i;
    const QuadVert *corner;

    resetMtx34(nodeMtx);
    if (item->rotX != 0) {
        rotateMat34X(nodeMtx, item->rotX);
    }
    if (item->rotZ != 0) {
        rotateMat34Z(nodeMtx, item->rotZ);
    }
    if (item->rotY != 0) {
        rotateMat34Y(nodeMtx, item->rotY);
    }
    addMtx34Translation(nodeMtx, item->pos);
    expandMtx34(nodeMtx, mtx44);

    texEntry = &textureEntries[texIdx];
    texW = texEntry->w;
    texH = texEntry->h;
    w = texW * 2;
    h = texH * 2;
    uMax = texW << 5;
    vMax = texH << 5;
    if (texEntry->flags & 0x2000) {
        TexSub *texSub = texEntry->sub;
        texSub->m4 = texSub->m6 + (item->frame << 4);
    }
    if (item->flags & 8) {
        w = (u32)item->w;
        h = (u32)item->h;
    }

    i = 4;
    corner = D_800980F8;
    while (i != 0) {
        verts->ob[0] = corner->x * (u16)w;
        verts->ob[1] = corner->y * h;
        i--;
        verts->ob[2] = (s16)item->z;
        verts->tc[0] = corner->u ? uMax : 0;
        verts->tc[1] = corner->v ? vMax : 0;
        verts->cn[0] = verts->cn[1] = verts->cn[2] = 0xFF;
        verts->cn[3] = renderSub->m6;
        verts++;
        corner++;
    }

    nextDrawEntry->m0 = texIdx;
    nextDrawEntry->m2 = renderSub->m2;
    nextDrawEntry->m4 = renderSub->m4;
    nextDrawEntry->m5 = renderSub->m5;
    nextDrawEntry->mC = renderSub->mC;
    nextDrawEntry->m7 = 0;
    nextDrawEntry++;
}
