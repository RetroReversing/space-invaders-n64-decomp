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

void transformPointByView(s32, f32 *);

/* Transforms the point selected by index through the view matrix and writes its x and y to outXY. */ /* Transforms entry index through the view matrix and writes the resulting x and y to outXY. */ void getViewPointXY(s32 index, f32 *outXY) {
    f32 point[4];

    transformPointByView(index, point);
    outXY[0] = point[0];
    outXY[1] = point[1];
}

