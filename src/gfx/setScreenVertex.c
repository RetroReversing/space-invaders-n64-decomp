#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f64 screenVertexScaleX;
extern f64 screenVertexScaleY;
extern f64 screenVertexOffsetX;
extern f64 screenVertexOffsetY;

typedef struct {
    f32 x;
    f32 y;
    s32 z;
} ScreenVertex;

/* Writes a screen vertex from 16-bit x and y: each is scaled and offset by its constant. z is set to 0. */
void setScreenVertex(s32 x, s32 y, void *vertex) {
    (((ScreenVertex *) vertex)->z) = 0;
    (((ScreenVertex *) vertex)->x) = (f32) (((f64) (x & 0xFFFF) * screenVertexScaleX) + screenVertexOffsetX);
    (((ScreenVertex *) vertex)->y) = (f32) (((f64) (y & 0xFFFF) * screenVertexScaleY) + screenVertexOffsetY);
}
