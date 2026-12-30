#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void rotateMat34Y(void *, s16);
typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec;

typedef struct {
    s16 rotX;
    s16 rotY;
    s16 rotZ;
} Rot;

typedef struct {
    f32 m[0xC];
} Mtx;

typedef struct {
    f32 m[0x10];
} Mtx44;

typedef struct {
    s16 vtxIdx;
    u16 matIdx;
    u8 pad4[8];
    u32 unkC;
} Mesh;

typedef struct {
    u16 flags;
    u8 pad2;
    u8 child;
    u8 sibling;
    u8 pad5[3];
    u16 meshCount;
    s16 rotX;
    s16 rotY;
    s16 rotZ;
    s16 altRotX;
    s16 altRotY;
    s16 altRotZ;
    u8 pad16[2];
    Vec trans;
    Vec altTrans;
    u8 pad30[4];
    Mesh *meshes;
} Node;

typedef struct {
    u16 flags;
    u8 pad2[6];
    u8 nodeCount;
    u8 pad9[0x1F];
    Node nodes[1];
} Model;

typedef struct {
    u8 pad0[0x4C];
    u32 nodeFlags[0x2B];
    u32 flags;
    Vec trans[1];
} Owner;

typedef struct {
    u32 flags;
    u8 pad4[4];
    u16 vtxBase;
    u16 matBase;
    u8 padC[2];
    s16 rotX;
    s16 rotY;
    s16 rotZ;
    u8 pad14[0xC];
    f32 scaleX;
    f32 scaleY;
    f32 scaleZ;
    Vec pos;
    u8 pad38[0xC];
    Model *model;
    Rot *rotOverrides;
    Owner *owner;
} Object;

typedef struct {
    u16 vtxIdx;
    s16 matIdx;
    s8 unk4;
    s8 unk5;
    u8 pad6;
    s8 unk7;
    u8 pad8[4];
    u32 unkC;
} DrawEntry;

void resetMtx34(void *);
void addMtx34Translation(void *, void *);
void rotateMat34X(void *, s16);
void rotateMtx34Y(void *, s16);
void rotateMat34Z(void *, s16);
void multiplyMat34(void *, void *);
void updateNodeTransforms(u16, u16, Node *, Mtx *, Rot *, Vec *);
void expandMtx34(Mtx *, Mtx44 *);

extern Mtx44 *mtx44Pool;
extern Mtx nodeMtx[];
extern DrawEntry *nextDrawEntry;
extern u16 *vtxIndexTable;

/* Builds the node matrices for one object, then writes a draw entry for each visible mesh. */
void updateObjectMatrices(Object *obj) {
    Mtx localMtx;
    Mtx *mat;
    Mtx *base;
    Model *model;
    Node *node;
    Mtx44 *outMat;
    Rot *rotOverrides;
    s16 rotX;
    s16 rotY;
    s16 rotZ;
    s32 nodesLeft;
    s32 nodeIndex;

    base = nodeMtx;
    model = obj->model;
    if (obj) { mat = base; } else { mat = base; }
    outMat = &mtx44Pool[obj->matBase];
    resetMtx34(mat);
    rotOverrides = 0;
    node = model->nodes;
    if (obj->rotX != 0) {
        rotateMat34X(mat, obj->rotX);
    }
    if (obj->rotY != 0) {
        rotateMat34Y(mat, obj->rotY);
    }
    if (obj->rotZ != 0) {
        rotateMat34Z(mat, obj->rotZ);
    }
    if (obj->owner->flags & 0x400000) {
        addMtx34Translation(mat, obj->owner->trans);
    } else if (node->flags & 4) {
        addMtx34Translation(mat, &node->altTrans);
    } else {
        addMtx34Translation(mat, &obj->pos);
    }
    resetMtx34(&localMtx);
    if (obj->flags & 8) {
        localMtx.m[0] = obj->scaleX;
        localMtx.m[4] = obj->scaleY;
        localMtx.m[8] = obj->scaleZ;
    }
    if (node->flags & 8) {
        rotX = node->altRotX;
        rotY = node->altRotY;
        rotZ = node->altRotZ;
    } else if (obj->flags & 4) {
        rotOverrides = obj->rotOverrides;
        rotX = rotOverrides->rotX;
        rotY = rotOverrides->rotY;
        rotZ = rotOverrides->rotZ;
    } else {
        rotX = node->rotX;
        rotY = node->rotY;
        rotZ = node->rotZ;
    }
    if (rotX != 0) {
        rotateMat34X(&localMtx, rotX);
    }
    if (rotY != 0) {
        rotateMat34Y(&localMtx, rotY);
    }
    if (rotZ != 0) {
        rotateMat34Z(&localMtx, rotZ);
    }
    multiplyMat34(base, &localMtx);
    if (node->child != 0xFF) {
        updateNodeTransforms(
            node->child,
            0,
            node,
            mat,
            rotOverrides,
            (obj->owner->flags & 0x400000) ? obj->owner->trans : 0
        );
    }
    nodeIndex = 0;
    for (nodesLeft = model->nodeCount; nodesLeft != 0; nodesLeft--, outMat++, mat++, node++, nodeIndex++) {
        if (!(node->flags & 0x10) && (obj->owner->nodeFlags[nodeIndex] & 0x10000)) {
            s32 meshCount;
            Mesh *mesh;
            expandMtx34(mat, outMat);
            meshCount = node->meshCount;
            mesh = node->meshes;
            while (meshCount != 0) {
                nextDrawEntry->vtxIdx = vtxIndexTable[mesh->vtxIdx + obj->vtxBase];
                nextDrawEntry->matIdx = mesh->matIdx + obj->matBase;
                nextDrawEntry->unk4 = -1;
                nextDrawEntry->unk5 = -1;
                nextDrawEntry->unkC = mesh->unkC;
                meshCount--;
                nextDrawEntry->unk7 = 0;
                nextDrawEntry++;
                mesh++;
            }
        }
    }
}

