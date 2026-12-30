#include "decompdecomp_sync_b5d26550af6ed14494f2.h"
#line 1 "func.c"
void storeCameraYaw(s16);
s32 setScreenSize(s32 width, s32 height);
s32 setClipPlanes(f32 nearPlane, f32 farPlane);

/* Sets the default screen size (640x480), clip planes and the storeCameraYaw value at startup. */
void initScreenDefaults(void) {
    storeCameraYaw(0x271C);
    setScreenSize(0x280, 0x1E0);
    setClipPlanes(10.0f, 7500.0f);
}
