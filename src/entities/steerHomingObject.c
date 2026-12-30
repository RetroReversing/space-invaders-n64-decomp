#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x4];
    f32 x;
    f32 z;
    u8 padC[0x10];
    f32 dirX;
    f32 dirZ;
    f32 dirY;
    u8 pad28[0x24];
    f32 speed;
    f32 maxTurnRate;
    u8 pad54[0x88];
    s32 partCount;
    u8 padE0[0x10];
    void *parts[1];
} HomingObject;

void setEffectVelocity(void *, f32, f32, f32);
void copyObjectPosition(void *, void *);
void setPartRotation(void *, void *);
f32 sinAngle(s16);
s32 atan2Angle(f32, f32);
extern s32 gPlayers;
extern f32 homingTargetX;
extern f32 homingTargetZ;

/* Steers a homing object toward the target: turns its heading by at most maxTurnRate, moves it along the new heading at its speed (which grows each frame), then offsets its parts to match. */
void steerHomingObject(HomingObject *obj) {
    f32 partOffset[3];
    s32 targetAngle;
    s32 curAngle;
    s16 angleDelta;
    s16 newAngle;
    f32 dx;
    f32 dz;
    s32 i;

    if (&gPlayers != 0) {
        targetAngle = atan2Angle(homingTargetZ - obj->z, homingTargetX - obj->x);
        curAngle = atan2Angle(obj->dirZ, obj->dirX);
        angleDelta = targetAngle - curAngle;
        if ((f32)angleDelta > obj->maxTurnRate) {
            angleDelta = obj->maxTurnRate;
        } else if ((f32)angleDelta < -obj->maxTurnRate) {
            angleDelta = -obj->maxTurnRate;
        } else {
            obj->maxTurnRate = 0.0f;
        }
        newAngle = curAngle;
        newAngle += angleDelta;
        dx = sinAngle((s16)(newAngle + 0x4000)) * obj->speed;
        dz = sinAngle(newAngle) * obj->speed;
        obj->speed += 1.0f;
        setEffectVelocity(obj, dx, dz, 0.0f);
        obj->x += dx;
        obj->z += dz;
        partOffset[0] = 0.0f;
        partOffset[1] = 0.0f;
        partOffset[2] = (f32)(s16)(newAngle - 0x4000) / 182.044f;
        for (i = 0; i < obj->partCount; i++) {
            setPartRotation(obj->parts[i], partOffset);
            copyObjectPosition(obj->parts[i], &obj->x);
        }
    }
}

