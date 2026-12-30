#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* Multiplies the 3x4 matrix dst by src in place: dst = dst * src, with the translation in row 3. */
void multiplyMat34(f32 *dst, f32 *src) {
    f32 m00 = dst[0];
    f32 m01 = dst[1];
    f32 m02 = dst[2];
    f32 m10 = dst[3];
    f32 m11 = dst[4];
    f32 m12 = dst[5];
    f32 m20 = dst[6];
    f32 m21 = dst[7];
    f32 m22 = dst[8];
    f32 m30 = dst[9];
    f32 m31 = dst[10];
    f32 m32 = dst[11];

    dst[0] = m00 * src[0] + m10 * src[1] + m20 * src[2];
    dst[1] = m01 * src[0] + m11 * src[1] + m21 * src[2];
    dst[2] = m02 * src[0] + m12 * src[1] + m22 * src[2];
    dst[3] = m00 * src[3] + m10 * src[4] + m20 * src[5];
    dst[4] = m01 * src[3] + m11 * src[4] + m21 * src[5];
    dst[5] = m02 * src[3] + m12 * src[4] + m22 * src[5];
    dst[6] = m00 * src[6] + m10 * src[7] + m20 * src[8];
    dst[7] = m01 * src[6] + m11 * src[7] + m21 * src[8];
    dst[8] = m02 * src[6] + m12 * src[7] + m22 * src[8];
    dst[9] = m30 + m00 * src[9] + m10 * src[10] + m20 * src[11];
    dst[10] = m31 + m01 * src[9] + m11 * src[10] + m21 * src[11];
    dst[11] = m32 + m02 * src[9] + m12 * src[10] + m22 * src[11];
}

