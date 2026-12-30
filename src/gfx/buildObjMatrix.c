#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

typedef struct {
    f32 m[3][4];
} Mat34;

void normalizeVec3(Vec3 *);
f32 dotVec3(Vec3 *, Vec3 *);
void crossVec3Points(Vec3 *, Vec3 *, Vec3 *, Vec3 *);
void resetMtx34(Mat34 *);
void rotateMat34Y(Mat34 *, s16);
void rotateMat34ByAngles(Mat34 *, void *);
void multiplyMat34(Mat34 *, Mat34 *);
void extractAnglesFromMatrix(void *, Mat34 *);

extern s16 objAngleOffset;
extern u8 objMirrorFlag;

#define ABS(x) ((x) < 0.0f ? -(x) : (x))

/* Builds the object's orientation matrix from a forward and an up vector (an orthonormal basis),
 * applies the roll from objAngleOffset, combines it with the object's rotation and writes the result to out. */
void buildObjMatrix(void *unused, void *obj, Vec3 *forward, Vec3 *up, Mat34 *out) {
    Vec3 right;
    Vec3 backward;
    Vec3 realUp;
    Vec3 origin;
    Mat34 rollMat;
    Mat34 objRot;
    s16 rollAngle;

    origin.x = 0.0f;
    origin.y = 0.0f;
    origin.z = 0.0f;

    backward.x = forward->x;
    backward.y = forward->y;
    backward.z = forward->z;
    backward.x = -backward.x;
    backward.y = -backward.y;
    backward.z = -backward.z;

    realUp.x = up->x;
    realUp.y = up->y;
    realUp.z = up->z;

    rollAngle = 0;

    if (ABS(dotVec3(&backward, &realUp)) < 0.01f) {
        crossVec3Points(&right, &origin, &realUp, &backward);
        if (ABS(dotVec3(&realUp, &realUp) - 1.0f) > 0.01f) {
            normalizeVec3(&realUp);
        }
    } else {
        crossVec3Points(&right, &origin, &realUp, &backward);
        crossVec3Points(&realUp, &origin, &backward, &right);
        normalizeVec3(&realUp);
    }
    normalizeVec3(&right);

    resetMtx34(&rollMat);
    if (objAngleOffset != 0) {
        if (objMirrorFlag != 0) {
            rollAngle = objAngleOffset;
        } else {
            rollAngle = -objAngleOffset;
        }
        rotateMat34Y(&rollMat, rollAngle);
    }

    resetMtx34(&objRot);
    rotateMat34ByAngles(&objRot, obj);
    resetMtx34(out);

    out->m[0][0] = realUp.x;
    out->m[0][1] = realUp.y;
    out->m[0][2] = realUp.z;
    out->m[0][3] = backward.x;
    out->m[1][0] = backward.y;
    out->m[1][1] = backward.z;
    out->m[1][2] = right.x;
    out->m[1][3] = right.y;
    out->m[2][0] = right.z;

    multiplyMat34(out, &objRot);
    if (objAngleOffset != 0) {
        multiplyMat34(out, &rollMat);
    }
    extractAnglesFromMatrix(obj, out);
    if (objAngleOffset != 0) {
        resetMtx34(&rollMat);
        rotateMat34Y(&rollMat, -rollAngle);
        multiplyMat34(out, &rollMat);
    }

    out->m[0][3] = -out->m[0][3];
    out->m[1][0] = -out->m[1][0];
    out->m[1][1] = -out->m[1][1];
    normalizeVec3((Vec3 *)&out->m[0][3]);
}

