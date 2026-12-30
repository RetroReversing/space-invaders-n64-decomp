#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* Computes the cross product of the two edges p1 to p2 and p2 to p3, storing the normal in out[0..2]. */
void crossVec3Points(f32 *out, f32 *p1, f32 *p2, f32 *p3) {
    f32 a[3];
    f32 b[3];

    a[0] = p2[0] - p1[0];
    a[1] = p2[1] - p1[1];
    a[2] = p2[2] - p1[2];
    b[0] = p3[0] - p2[0];
    b[1] = p3[1] - p2[1];
    b[2] = p3[2] - p2[2];
    out[0] = a[1] * b[2] - b[1] * a[2];
    out[1] = a[2] * b[0] - b[2] * a[0];
    out[2] = a[0] * b[1] - b[0] * a[1];
}

