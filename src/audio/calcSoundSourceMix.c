#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void rotatePointXY(void *, s16);
s32 sndAssert(char *, char *, s32);
s32 atan2Angle(f32, f32);
extern u8 zsndSourceInitialized;
extern u32 soundPanRange;
extern u32 soundMaxDistSq;

/* Computes a sound source's volume (0-127) and pan from its position; returns 1 and silences it when it is beyond soundMaxDistSq. */ s32 calcSoundSourceMix(f32 *srcPos, s8 *outVolume, s8 *outPan) {
    f32 localPos[3];
    s32 x, y, z;
    u32 distSq;

    if (zsndSourceInitialized == 0) {
        sndAssert("fzsndSourceInitialized", "zsndsrc.c", 0x16E);
    }
    localPos[0] = srcPos[0];
    localPos[1] = srcPos[1];
    localPos[2] = srcPos[2];
    x = (s32) srcPos[0];
    y = (s32) srcPos[1];
    z = (s32) srcPos[2];
    distSq = (x * x) + (y * y) + (z * z);
    if (distSq < soundMaxDistSq) {
        *outVolume = 0x7F - ((distSq * 0x7F) / soundMaxDistSq);
        if (localPos[0] != 0.0f && localPos[2] != 0.0f) {
            if (localPos[1] != 0.0f) {
                rotatePointXY(localPos, (s16) -atan2Angle(localPos[1], localPos[2]));
            }
            *outPan = (s8) (s32) ((localPos[0] * 127.0f) / (f32) soundPanRange);
        } else {
            *outPan = 0;
        }
        return 0;
    }
    *outVolume = 0;
    *outPan = 0;
    return 1;
}

