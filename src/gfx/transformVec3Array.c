#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    f32 x, y, z;
} Vec3;

typedef struct {
    f32 m[4][3];
} Mtx34;

/* Transforms count points from src by the 3x4 matrix mtx into dst and returns the advanced source pointer. */ Vec3 *transformVec3Array(Mtx34 *m, Vec3 *in, Vec3 *out, u16 count) {
    f32 m00 = m->m[0][0];
    f32 m01 = m->m[0][1];
    f32 m02 = m->m[0][2];
    f32 m10 = m->m[1][0];
    f32 m11 = m->m[1][1];
    f32 m12 = m->m[1][2];
    f32 m20 = m->m[2][0];
    f32 m21 = m->m[2][1];
    f32 m22 = m->m[2][2];
    f32 m30 = m->m[3][0];
    f32 m31 = m->m[3][1];
    f32 m32 = m->m[3][2];

    while (count != 0) {
        f32 x = in->x;
        f32 y = in->y;
        f32 z = in->z;
        out->x = (m00 * x + m10 * y) + (m20 * z + m30);
        out->y = (m01 * x + m11 * y) + (m21 * z + m31);
        out->z = (m02 * x + m12 * y) + (m22 * z + m32);
        in++;
        out++;
        count--;
    }
    return in;
}

