#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setObjPosition(void *, void *);
void setObjRotation(void *, void *);
f32 sinAngle(s16);
s32 atan2Angle(f32, f32);

/* Turns an object toward its target by at most its turn rate (0xD4), then moves it forward along the new heading at its speed (0x88). */ void homeTowardTarget(void *obj) {
    f32 rotVec[4];
    f32 dX;
    f32 newY;
    s16 maxTurn;
    s16 newAngle;
    s16 targetAngle;
    s16 turnStep;
    u16 angle;
    void *target;

    target = *(void **)obj;
    targetAngle = atan2Angle(*(f32 *)((s8 *)obj + 0x40) - *(f32 *)((s8 *)target + 0x10),
                              *(f32 *)((s8 *)obj + 0x34) - *(f32 *)((s8 *)target + 0xC));
    angle = *(u16 *)((s8 *)obj + 0x76);
    maxTurn = *(s16 *)((s8 *)obj + 0xD4);
    targetAngle -= angle;
    turnStep = targetAngle;
    if (maxTurn < targetAngle) {
        turnStep = maxTurn;
    } else if (targetAngle < -maxTurn) {
        turnStep = -maxTurn;
    }
    newAngle = angle + turnStep;
    dX = sinAngle((s16)(newAngle + 0x4000)) * *(f32 *)((s8 *)obj + 0x88);
    newY = *(f32 *)((s8 *)obj + 0x2C) + (sinAngle(newAngle) * *(f32 *)((s8 *)obj + 0x88));
    *(f32 *)((s8 *)obj + 0x28) = *(f32 *)((s8 *)obj + 0x28) + dX;
    *(f32 *)((s8 *)obj + 0x2C) = newY;
    rotVec[0] = 16384.0f;
    rotVec[1] = 0.0f;
    rotVec[2] = (f32)(newAngle - 0x4000);
    *(u16 *)((s8 *)obj + 0x76) = (u16)newAngle;
    *(s16 *)((s8 *)obj + 0x70) = newAngle;
    *(s16 *)((s8 *)obj + 0x78) = newAngle;
    setObjRotation(*(void **)obj, rotVec);
    setObjPosition(*(void **)obj, (s8 *)obj + 0x28);
}

