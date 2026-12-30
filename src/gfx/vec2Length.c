#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct { f32 x; f32 y; } Vec2T;

/* Returns the length of a 2D vector (x, y). */ f32 vec2Length(Vec2T *v) {
    return __builtin_sqrtf(v->x * v->x + v->y * v->y);
}

