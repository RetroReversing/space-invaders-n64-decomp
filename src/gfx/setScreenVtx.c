#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern f64 vtxScaleX;
extern f64 vtxScaleY;
extern f64 vtxOffsetX;
extern f64 vtxOffsetY;

/* Screen-space vertex: float x and y, and a z field that is always 0. */
typedef struct {
    f32 x;
    f32 y;
    s32 z;
} ScreenVtx;

/* Writes a screen-space vertex at (x, y) into vtx, converting the u16 pixel coordinates with the vtxScale and vtxOffset constants. */
void setScreenVtx(s32 x, s32 y, void *vtx) {
    (((ScreenVtx *) vtx)->z) = 0;
    (((ScreenVtx *) vtx)->x) = (f32) (((f64) (x & 0xFFFF) * vtxScaleX) + vtxOffsetX);
    (((ScreenVtx *) vtx)->y) = (f32) (((f64) (y & 0xFFFF) * vtxScaleY) + vtxOffsetY);
}

