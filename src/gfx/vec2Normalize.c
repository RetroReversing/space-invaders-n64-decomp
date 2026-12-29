#include "common.h"

typedef struct { f32 x; f32 y; } Vec2T;
void vec2Scale(void *v, f32 s);
f32 vec2Length(Vec2T *v);

/* Scales a 2D vector in place to unit length. */
void vec2Normalize(Vec2T *v) {
    vec2Scale(v, 1.0f / vec2Length(v));
}
