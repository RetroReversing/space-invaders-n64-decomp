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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

/* Zeroes the x, y and z floats of a 3-float vector. */
void clearVec3(void *vec) {
    f32 __repair_fzero = 0.0f;

    M2C_FIELD(vec, f32 *, 8) = __repair_fzero;
    M2C_FIELD(vec, f32 *, 4) = __repair_fzero;
    M2C_FIELD(vec, f32 *, 0) = __repair_fzero;
}
