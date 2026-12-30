#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void rotatePointXY(void *, s16);
void rotateVecY(void *, s16);
void rotateVecZ(void *, s16);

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
    u8 pad0[2];
    u8 parent;
    u8 pad3[7];
    s16 rx;
    s16 ry;
    s16 rz;
    u8 pad10[8];
    f32 tx;
    f32 ty;
    f32 tz;
    u8 pad24[0x14];
} Joint;

typedef struct {
    u8 pad0[4];
    u32 flags;
    u8 pad8[0x34];
    u8 *anim;
    u8 pad40[0x7C];
    u8 *skel;
} Actor;

/* Walks from a joint up its parent chain to the root, applying each joint's rotation and translation to a point; the result is written to outPos. */ void applyJointChain(Actor *actor, u8 jointIndex, Vec3f *srcPos, Vec3f *outPos) {
    Joint *joints = (Joint *)(actor->skel + 0x28);
    Vec3s *animRot = NULL;
    s16 rx, ry, rz;
    Joint *joint;

    if (actor->flags & 4) {
        animRot = (Vec3s *)(actor->anim + 0x60);
    }

    outPos->x = srcPos->x;
    outPos->y = srcPos->y;
    outPos->z = srcPos->z;

    do {
        joint = &joints[jointIndex];
        if (animRot != NULL) {
            Vec3s *animRotEntry = animRot + jointIndex;
            rx = animRotEntry->x;
            ry = -animRotEntry->y;
            rz = animRotEntry->z;
        } else {
            rx = joint->rx;
            ry = -joint->ry;
            rz = joint->rz;
        }
        if (rx != 0) {
            rotatePointXY(outPos, rx);
        }
        if (ry != 0) {
            rotateVecY(outPos, ry);
        }
        if (rz != 0) {
            rotateVecZ(outPos, rz);
        }
        outPos->x += joint->tx;
        outPos->y += joint->ty;
        outPos->z += joint->tz;
        jointIndex = joint->parent;
    } while (jointIndex != 0xFF);
}

