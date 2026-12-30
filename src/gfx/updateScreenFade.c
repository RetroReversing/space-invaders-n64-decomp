#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void setQuadShadowType(void *, s32); /* matched callee */
void storeQuadVtx(s32, s32, void *); /* matched callee */
void setQuadVtxUV(s32, s32, f32, f32); /* matched callee */
M2C_UNK setQuadVtxColor(s32, M2C_UNK, s32);
s32 allocPrimSlot();
extern s8 D_80070445;
extern f32 fadeStep;
extern f32 fadeLevel;
extern f64 D_8009D150;
extern f64 D_8009D158;

/* Runs one step of the full-screen fade: fades the overlay quad's alpha by fadeStep per frame,
 * draws it, and clears D_80070445 once the fade reaches its end thresholds. */
void updateScreenFade(void) {
    f32 corners[3];
    f32 alphaNext;
    f64 alphaD;
    s32 alpha;
    s32 gfxCtx;

    if (((f64) fadeLevel != 0.0) || ((f64) fadeStep != 0.0)) {
        gfxCtx = allocPrimSlot();
        alpha = (u8) fadeLevel;
        corners[0] = -1650.0f;
        corners[1] = -1250.0f;
        corners[2] = -2.0f;
        storeQuadVtx(gfxCtx, 0, corners);
        corners[1] = -1250.0f;
        corners[2] = -2.0f;
        corners[0] = 1650.0f;
        storeQuadVtx(gfxCtx, 1, corners);
        corners[0] = 1650.0f;
        corners[2] = -2.0f;
        corners[1] = 1250.0f;
        storeQuadVtx(gfxCtx, 2, corners);
        corners[0] = -1650.0f;
        corners[1] = 1250.0f;
        corners[2] = -2.0f;
        storeQuadVtx(gfxCtx, 3, corners);
        setQuadVtxColor(gfxCtx, 0, alpha);
        setQuadVtxUV(gfxCtx, 0, 0.0f, 0.0f);
        setQuadVtxColor(gfxCtx, 1, alpha);
        setQuadVtxUV(gfxCtx, 1, 0.0f, 0.0f);
        setQuadVtxColor(gfxCtx, 2, alpha);
        setQuadVtxUV(gfxCtx, 2, 0.0f, 0.0f);
        setQuadVtxColor(gfxCtx, 3, alpha);
        setQuadVtxUV(gfxCtx, 3, 0.0f, 0.0f);
        setQuadShadowType((void *) gfxCtx, 5);
        alphaNext = fadeLevel + fadeStep;
        fadeLevel = alphaNext;
        if ((f64) alphaNext <= 0.0) {
            fadeStep = fadeLevel = 0.0f;
        }
        alphaD = (f64) fadeLevel;
        if (D_8009D150 <= alphaD) {
            D_80070445 = 0;
            fadeStep = 0.0f;
            fadeLevel = 255.0f;
            return;
        }
        if (D_8009D158 <= alphaD) {
            D_80070445 = 0;
        }
    }
}

