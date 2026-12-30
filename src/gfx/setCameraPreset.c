#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern s16 cameraPreset;
extern f32 D_80070114[];
extern f32 D_80070118[];
extern f32 D_8007011C[];
extern f32 D_80070120[];
extern f32 D_80070124[];
extern f32 D_80070128[];
extern f32 D_800B05F4;
extern f32 D_800B05F8;
extern f32 D_800B05FC;
extern f32 D_800B0600;
extern f32 D_800B0604;
extern f32 D_800B0608;

void setCameraLookAt(f32 *, f32 *);

/* Selects camera preset 0-2 (out-of-range values wrap: 3 becomes 0, negative becomes 2). Loads that preset's eye and look-at positions from the tables and aims the camera. */
void setCameraPreset(s16 preset) {
    s32 offset;
    f32 *eye;
    f32 *lookAt;

    cameraPreset = preset;
    if (preset >= 3) {
        cameraPreset = 0;
    }
    if (cameraPreset < 0) {
        cameraPreset = 2;
    }
    offset = cameraPreset * 0x18;
    eye = &D_800B05F4;
    *eye = *(f32 *)((u8 *)D_80070114 + offset);
    D_800B05F8 = *(f32 *)((u8 *)D_80070118 + offset);
    D_800B05FC = *(f32 *)((u8 *)D_8007011C + offset);
    lookAt = &D_800B0600;
    *lookAt = *(f32 *)((u8 *)D_80070120 + offset);
    D_800B0604 = *(f32 *)((u8 *)D_80070124 + offset);
    D_800B0608 = *(f32 *)((u8 *)D_80070128 + offset);
    setCameraLookAt(eye, lookAt);
}
