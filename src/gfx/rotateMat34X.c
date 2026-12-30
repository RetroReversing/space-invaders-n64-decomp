#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
f32 sinAngle(s16);

/* Rotates a 3x4 matrix (row-major, 12 floats) about the X axis by angle, changing only its Y and Z columns. */
void rotateMat34X(f32 *mtx, s16 angle) {
    f32 cosA = sinAngle(angle + 0x4000);
    f32 sinA = sinAngle(angle);
    f32 tmp;

    tmp = mtx[1];
    mtx[1] = cosA * tmp - sinA * mtx[2];
    mtx[2] = sinA * tmp + cosA * mtx[2];

    tmp = mtx[4];
    mtx[4] = cosA * tmp - sinA * mtx[5];
    mtx[5] = sinA * tmp + cosA * mtx[5];

    tmp = mtx[7];
    mtx[7] = cosA * tmp - sinA * mtx[8];
    mtx[8] = sinA * tmp + cosA * mtx[8];

    tmp = mtx[10];
    mtx[10] = cosA * tmp - sinA * mtx[11];
    mtx[11] = sinA * tmp + cosA * mtx[11];
}

