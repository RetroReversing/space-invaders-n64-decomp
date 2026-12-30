#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void resetMtx34(void *);
void addMtx34Translation(void *, void *);
void copyMat34(void *, void *);
void rotateMat34X(void *, s16);
void rotateMat34Y(void *, s16);
void rotateMat34Z(void *, s16);
void multiplyMat34(void *, void *);

typedef struct {
    u16 flags;      /* 0x00 */
    u8 pad2;        /* 0x02 */
    u8 child;       /* 0x03 */
    u8 sibling;     /* 0x04 */
    u8 pad5[5];     /* 0x05 */
    s16 rotX;       /* 0x0A */
    s16 rotY;       /* 0x0C */
    s16 rotZ;       /* 0x0E */
    s16 altRotX;    /* 0x10 */
    s16 altRotY;    /* 0x12 */
    s16 altRotZ;    /* 0x14 */
    u8 pad16[2];    /* 0x16 */
    u8 trans[0xC];  /* 0x18 */
    u8 altTrans[0xC]; /* 0x24 */
    u8 pad30[8];    /* 0x30 */
} Node;

typedef struct {
    s16 rotX;
    s16 rotY;
    s16 rotZ;
} Rot;

typedef struct {
    f32 xyz[3];
} Vec;

typedef struct {
    s32 m[0xC];
} Mtx;

/* Builds the world matrix of a node and, recursively, of its children and later siblings.
 * Each node's matrix is its rotation and translation applied to its parent's matrix. */
void updateNodeTransforms(u16 index, u16 parentIndex, Node *nodes, Mtx *worldMats, Rot *rotOverrides, Vec *transOverrides) {
    Mtx local;
    s32 parentOffset;
    Node *node;
    s16 rotX;
    s16 rotY;
    s16 rotZ;

    parentOffset = parentIndex * 0x30;
    do {
        node = &nodes[index];
        if (node->flags & 8) {
            rotX = node->altRotX;
            rotY = node->altRotY;
            rotZ = node->altRotZ;
        } else if (rotOverrides != 0) {
            Rot *rot = rotOverrides + index;
            rotX = rot->rotX;
            rotY = rot->rotY;
            rotZ = rot->rotZ;
        } else {
            rotX = node->rotX;
            rotY = node->rotY;
            rotZ = node->rotZ;
        }
        resetMtx34(&local);
        if (rotX != 0) {
            rotateMat34X(&local, rotX);
        }
        if (rotY != 0) {
            rotateMat34Y(&local, rotY);
        }
        if (rotZ != 0) {
            rotateMat34Z(&local, rotZ);
        }
        if (transOverrides != 0) {
            addMtx34Translation(&local, &transOverrides[index]);
            copyMat34(&local, &worldMats[index]);
        } else if (node->flags & 4) {
            addMtx34Translation(&local, node->altTrans);
            copyMat34(&local, &worldMats[index]);
        } else {
            addMtx34Translation(&local, node->trans);
            copyMat34((u8 *)worldMats + parentOffset, &worldMats[index]);
            multiplyMat34(&worldMats[index], &local);
        }
        if (node->child != 0xFF) {
            updateNodeTransforms(node->child, index, nodes, worldMats, rotOverrides, transOverrides);
        }
        index = node->sibling;
    } while (index != 0xFF);
}

