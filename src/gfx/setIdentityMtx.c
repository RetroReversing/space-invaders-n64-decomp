#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* Sets the 4x4 matrix mtx to the identity: ones on the diagonal, zeros elsewhere. */ void setIdentityMtx(s32 mtx[4][4]) {
    mtx[0][1] = 0;
    mtx[0][2] = 0;
    mtx[0][3] = 0;
    mtx[1][0] = 0;
    mtx[1][2] = 0;
    mtx[1][3] = 0;
    mtx[2][0] = 0;
    mtx[2][1] = 0;
    mtx[2][3] = 0;
    mtx[3][0] = 0;
    mtx[3][1] = 0;
    mtx[3][2] = 0;
    mtx[0][0] = 0x3F800000;
    mtx[1][1] = 0x3F800000;
    mtx[2][2] = 0x3F800000;
    mtx[3][3] = 0x3F800000;
    *(volatile s32 *)&mtx[3][3] = 0x3F800000;
}

