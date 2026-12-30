#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u16 unk0;
    u16 depth;
    u16 *xPtr;
    u16 *yPtr;
    u16 xOff;
    u16 yOff;
    u16 w;
    u16 h;
    u8 highlight;
} QuadObj;

void *allocPrimSlot(void);
void setScreenVertex(s32, s32, void *);
void storeQuadVtx(void *, s32, void *);
void setQuadVtxColor(void *, s32, u32);
void setQuadVtxUV(void *, s32, f32, f32);
void setQuadDepth(void *, u16);
void setQuadShadowType(void *, s32);

/* Draws a 4-vertex screen quad at obj's position, tinted when highlighted. */
void drawQuadObj(QuadObj *obj) {
    u8 vtx[0x10];
    u32 color;
    void *prim;
    u16 x, y;

    color = obj->highlight ? 0x80808040 : 0xFFFFFFFF;
    prim = allocPrimSlot();

    x = *obj->xPtr + obj->xOff;
    y = *obj->yPtr + obj->yOff;
    setScreenVertex(x, y, vtx);
    storeQuadVtx(prim, 0, vtx);
    setQuadVtxColor(prim, 0, color);
    setQuadVtxUV(prim, 0, 0.0f, 0.0f);

    x = *obj->xPtr + obj->xOff;
    y = obj->h + (*obj->yPtr + obj->yOff);
    setScreenVertex(x, y, vtx);
    storeQuadVtx(prim, 1, vtx);
    setQuadVtxColor(prim, 1, color);
    setQuadVtxUV(prim, 1, 0.0f, 1.0f);

    x = obj->w + (*obj->xPtr + obj->xOff);
    y = obj->h + (*obj->yPtr + obj->yOff);
    setScreenVertex(x, y, vtx);
    storeQuadVtx(prim, 2, vtx);
    setQuadVtxColor(prim, 2, color);
    setQuadVtxUV(prim, 2, 1.0f, 1.0f);

    x = obj->w + (*obj->xPtr + obj->xOff);
    y = *obj->yPtr + obj->yOff;
    setScreenVertex(x, y, vtx);
    storeQuadVtx(prim, 3, vtx);
    setQuadVtxColor(prim, 3, color);
    setQuadVtxUV(prim, 3, 1.0f, 0.0f);

    setQuadDepth(prim, obj->depth);
    if (obj->highlight != 0) {
        setQuadShadowType(prim, 2);
    } else {
        setQuadShadowType(prim, 0);
    }
}

