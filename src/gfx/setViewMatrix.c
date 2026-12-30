#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    f32 m[4][3];
} Mtx4x3;

f32 sinAngle(s16);
void setIdentityMtx(f32 *);
void func_80059BE0(f32 *, s32);
void func_80059D40(f32 *, f32 *, f32 *);

extern s32 mtx44Pool;
extern s16 gCameraYawHalf;
extern f32 screenAspect;
extern f32 D_8009D720;
extern f32 D_8009D724;
extern f32 D_8009D728[32];
extern f32 D_8009D73C;
extern f32 D_8009D750;
extern f32 D_8009D754;
extern f32 D_8009D760;
extern s32 D_8009D764;
extern Mtx4x3 viewMatrix;

/* Stores the camera view matrix, then fills D_8009D728 with a focal-scaled projection and the view-projection product. */ /* Stores the camera view matrix, then builds the projection and view-projection matrices in D_8009D728 from the field of view and screen size. */ void setViewMatrix(Mtx4x3 *view) {
    f32 viewMat[16];
    f32 *viewProjMat;
    f32 focalScale;

    viewMatrix = *view;

    viewMat[0] = view->m[0][0];
    viewMat[4] = view->m[1][0];
    viewMat[8] = view->m[2][0];
    viewMat[12] = view->m[3][0];
    viewMat[1] = view->m[0][1];
    viewMat[5] = view->m[1][1];
    viewMat[9] = view->m[2][1];
    viewMat[13] = view->m[3][1];
    viewMat[2] = view->m[0][2];
    viewMat[6] = view->m[1][2];
    viewMat[10] = view->m[2][2];
    viewMat[14] = view->m[3][2];
    viewMat[3] = 0.0f;
    viewMat[7] = 0.0f;
    viewMat[11] = 0.0f;
    viewMat[15] = 1.0f;

    viewMat[2] = -viewMat[2];
    viewMat[6] = -viewMat[6];
    viewMat[1] = -viewMat[1];
    viewMat[10] = -viewMat[10];
    viewMat[14] = -viewMat[14];
    viewMat[5] = -viewMat[5];
    viewMat[9] = -viewMat[9];
    viewMat[13] = -viewMat[13];

    setIdentityMtx(D_8009D728);
    focalScale = sinAngle(gCameraYawHalf + 0x4000) / sinAngle(gCameraYawHalf);
    D_8009D764 = 0;
    D_8009D754 = -1.0f;
    D_8009D750 = D_8009D720;
    D_8009D760 = D_8009D724;
    D_8009D73C = focalScale;
    D_8009D728[0] = focalScale / screenAspect;
    func_80059BE0(D_8009D728, mtx44Pool + 0x80);
    viewProjMat = &D_8009D728[16];
    func_80059D40(viewMat, D_8009D728, viewProjMat);
    func_80059BE0(viewProjMat, mtx44Pool + 0xC0);
}

