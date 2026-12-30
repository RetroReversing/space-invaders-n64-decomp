#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Struct12;

void setCameraYaw(s16);
void setCameraLookAt(Struct12 *, Struct12 *);
extern Struct12 D_800983C8;
extern Struct12 D_800983D4;
extern s32 D_800ACBD0;
extern s32 D_800ACC28;
extern s32 *gCamera;

/* Resets the camera: clears its counter, points gCamera at the camera block, sets the default projection, and aims the camera from the default eye position at the default look-at point. */ s32 initCamera(void) {
    Struct12 eyePos;
    Struct12 lookAtPos;

    D_800ACC28 = 0;
    gCamera = &D_800ACBD0;
    setCameraYaw(0x271C);
    eyePos = D_800983C8;
    lookAtPos = D_800983D4;
    setCameraLookAt(&eyePos, &lookAtPos);
    return 0;
}

