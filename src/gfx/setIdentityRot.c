#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* Sets a 3x4 matrix (rows 4 floats wide) to identity rotation, clearing the x and y translation terms; z translation is left alone. */ /* Sets the 3x3 rotation part of a 3x4 matrix (rows 4 floats wide) to the identity, leaving the translation column alone. */ void setIdentityRot(f32 *mtx) {
    mtx[0] = mtx[4] = mtx[8] = 1.0f;
    mtx[3] = mtx[6] = mtx[1] = mtx[7] = mtx[2] = mtx[5] = 0.0f;
}

