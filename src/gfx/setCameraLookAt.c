#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
} Vec3s;

typedef struct {
    Vec3f eye;       /* 0x00 */
    Vec3f at;        /* 0x0C */
    Vec3f dir;       /* 0x18 */
    s32 unk24;       /* 0x24 */
    f32 mtx[3][3];   /* 0x28 */
    Vec3f trans;     /* 0x4C */
} Camera;

extern Camera *gCamera;

void normalizeVec3(Vec3f *);
s16 asinAngle(f32);
s16 atan2Angle(f32, f32);
void resetMtx34(void *);
void rotateMat34Y(void *, s16);
void rotateMat34X(void *, s16);
void transformPointByMatrix(void *, Vec3f *, Vec3f *);
void setViewMatrix(void *);

/* Points the camera at a target: stores eye and look-at points, works out the view
 * direction and angles, and builds the view matrix with the translation negated. */
void setCameraLookAt(Vec3f *eyePos, Vec3f *atPos) {
    Vec3s angles;
    Vec3f trans;
    Vec3f eye;
    Vec3f at;

    eye.x = eyePos->x;
    eye.y = eyePos->y;
    eye.z = eyePos->z;
    at.x = atPos->x;
    at.y = atPos->y;
    at.z = atPos->z;

    gCamera->eye.x = eye.x;
    gCamera->eye.y = eye.y;
    gCamera->eye.z = eye.z;
    gCamera->at.x = at.x;
    gCamera->at.y = at.y;
    gCamera->at.z = at.z;

    gCamera->dir.x = at.x - eye.x;
    gCamera->dir.y = at.y - eye.y;
    gCamera->dir.z = at.z - eye.z;

    normalizeVec3(&gCamera->dir);

    angles.x = asinAngle(gCamera->dir.y);
    angles.y = -atan2Angle(gCamera->dir.x, gCamera->dir.z);
    angles.z = 0;

    resetMtx34(gCamera->mtx);
    rotateMat34Y(gCamera->mtx, angles.y);
    rotateMat34X(gCamera->mtx, angles.x);
    transformPointByMatrix(gCamera->mtx, &eye, &trans);

    gCamera->trans.x = -trans.x;
    gCamera->trans.y = -trans.y;
    gCamera->trans.z = -trans.z;

    setViewMatrix(gCamera->mtx);
}

