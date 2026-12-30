#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setQuadReady(u8 *);
void setQuadColor(void *, s32);
void storeQuadVtx(void *, s32, void *);
void setScreenVtx(s32, s32, void *);

/* Fills the four corners of a meter quad from two points and a thickness, then marks it ready. */
void buildMeterQuad(void *quad, s32 color, u16 x0, u16 y0, u16 x1, u16 y1, u8 thickness) {
    u8 vtx[0x10];

    if (y0 == y1) {
        setScreenVtx(x0, (u16)(thickness + y0), vtx);
        storeQuadVtx(quad, 0, vtx);
        setScreenVtx(x1, (u16)(thickness + y0), vtx);
        storeQuadVtx(quad, 1, vtx);
        setScreenVtx(x1, y1, vtx);
        storeQuadVtx(quad, 2, vtx);
        setScreenVtx(x0, y1, vtx);
    } else {
        setScreenVtx(x0, y0, vtx);
        storeQuadVtx(quad, 0, vtx);
        setScreenVtx((u16)(x0 + thickness), y0, vtx);
        storeQuadVtx(quad, 1, vtx);
        setScreenVtx((u16)(x1 + thickness), y1, vtx);
        storeQuadVtx(quad, 2, vtx);
        setScreenVtx(x1, y1, vtx);
    }
    storeQuadVtx(quad, 3, vtx);
    setQuadColor((void *) quad, color);
    setQuadReady((u8 *) quad);
}

