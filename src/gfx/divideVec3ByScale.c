#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern f64 vec3Divisor;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

/* Divides each component of a Vec3 by vec3Divisor, in place. */
void divideVec3ByScale(Vec3 *v) {
    v->x = (f32) ((f64) v->x / vec3Divisor);
    v->y = (f32) ((f64) v->y / vec3Divisor);
    v->z = (f32) ((f64) v->z / vec3Divisor);
}

