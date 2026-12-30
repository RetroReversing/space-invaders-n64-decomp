#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
f32 sinAngle(s16);

/* Rotates the first two floats (x, y) of each of the four 3-float rows of a matrix about Z by angle. */ /* Rotates the X and Y columns of a 3x4 matrix about the Z axis by angle. */ void rotateMat34Z(f32 *mtx, s16 angle) {
    f32 cosA = sinAngle((s16)(angle + 0x4000));
    f32 sinA = sinAngle(angle);
    f32 oldVal;

    oldVal = mtx[0];
    mtx[0] = (cosA * oldVal) - (sinA * mtx[1]);
    mtx[1] = (sinA * oldVal) + (cosA * mtx[1]);
    oldVal = mtx[3];
    mtx[3] = (cosA * oldVal) - (sinA * mtx[4]);
    mtx[4] = (sinA * oldVal) + (cosA * mtx[4]);
    oldVal = mtx[6];
    mtx[6] = (cosA * oldVal) - (sinA * mtx[7]);
    mtx[7] = (sinA * oldVal) + (cosA * mtx[7]);
    oldVal = mtx[9];
    mtx[9] = (cosA * oldVal) - (sinA * mtx[10]);
    mtx[10] = (sinA * oldVal) + (cosA * mtx[10]);
}

