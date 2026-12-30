#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 gCameraYaw;
extern s16 gCameraYawHalf;

/* Stores the camera yaw in gCameraYaw, and half of it in gCameraYawHalf. */ void storeCameraYaw(s16 yaw) {
    gCameraYaw = yaw;
    gCameraYawHalf = (s16) (yaw / 2);
}

