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

extern f32 fadeStep;
extern M2C_UNK32 fadeLevel;
extern f64 D_8009D140;
extern f64 D_8009D148;

/* Starts a screen fade over frames frames: fadeOut == 1 fades from 255 down to 0, any other value fades from 0 up to 255. fadeStep is the per-frame change. */
void startScreenFade(s32 fadeOut, s32 frames) {

    if ((fadeOut & 0xFF) != 1) {
        f64 stepUp;
        fadeLevel = 0;
        stepUp = D_8009D140 / (f64) frames;
        fadeStep = (f32) stepUp;
    }
    else {
        f64 stepDown;
        stepDown = D_8009D148 / (f64) frames;
        *(f32 *) &fadeLevel = 255.0f;

        fadeStep = (f32) stepDown;
    }
}

