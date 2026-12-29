#include "common.h"

typedef struct { f32 x; f32 y; } Vec2T;

/* Multiplies both components of a 2D vector by a scalar, in place. */
void vec2Scale(Vec2T *v, f32 s) {
    v->x = v->x * s;
    v->y = v->y * s;
}
