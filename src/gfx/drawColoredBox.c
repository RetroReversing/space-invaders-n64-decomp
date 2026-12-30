#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 pad0;
    u8 r;
    u8 g;
    u8 b;
    u32 unk4;
    u16 *x1;
    u16 *y1;
    u16 *x2;
    u16 *y2;
    u16 ox1;
    u16 oy1;
    u16 ox2;
    u16 oy2;
    u8 flag;
} Arg;

void setQuadShadowType(void *, s32);
void storeQuadVtx(s32, s32, void *);
void setQuadVtxUV(s32, s32, f32, f32);
void setScreenVertex(s32, s32, void *);
s32 setQuadVtxColor(s32, s32, s32);
s32 allocPrimSlot(void);

/* Draws a colored box from four screen corners: allocates a primitive slot, sets each corner vertex and color, then marks the slot filled or outlined. */ void drawColoredBox(Arg *box) {
    u8 vertex[0x10];
    s32 packedColor;
    s32 slot;
    u16 sx;
    u16 sy;

    slot = allocPrimSlot();
    packedColor = (box->r << 24) | (box->g << 16) | (box->b << 8) | 0x8F;

    sx = *box->x1 + box->ox1;
    sy = *box->y1 + box->oy1;
    setScreenVertex(sx, sy, vertex);
    storeQuadVtx(slot, 0, vertex);
    setQuadVtxColor(slot, 0, packedColor);
    setQuadVtxUV(slot, 0, 0.0f, 0.0f);

    sx = *box->x2 + box->ox2;
    sy = *box->y1 + box->oy1;
    setScreenVertex(sx, sy, vertex);
    storeQuadVtx(slot, 1, vertex);
    setQuadVtxColor(slot, 1, packedColor);
    setQuadVtxUV(slot, 1, 0.0f, 0.0f);

    sx = *box->x2 + box->ox2;
    sy = *box->y2 + box->oy2;
    setScreenVertex(sx, sy, vertex);
    storeQuadVtx(slot, 2, vertex);
    setQuadVtxColor(slot, 2, packedColor);
    setQuadVtxUV(slot, 2, 0.0f, 0.0f);

    sx = *box->x1 + box->ox1;
    sy = *box->y2 + box->oy2;
    setScreenVertex(sx, sy, vertex);
    storeQuadVtx(slot, 3, vertex);
    setQuadVtxColor(slot, 3, packedColor);
    setQuadVtxUV(slot, 3, 0.0f, 0.0f);

    if (box->flag) {
        setQuadShadowType((void *) slot, 5);
    } else {
        setQuadShadowType((void *) slot, 4);
    }
}

