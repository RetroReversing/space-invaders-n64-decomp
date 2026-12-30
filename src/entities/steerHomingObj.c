#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    u8 padC[0x10];
    f32 unk1C;
    f32 unk20;
    u8 pad24[0x28];
    f32 unk4C;
    f32 unk50;
    u8 pad54[0x54];
    f32 unkA8;
    f32 unkAC;
    u8 padB0[0x54];
    void *unk104;
} Struct3C5B0;

void setObjPosition(void *, void *);
void setObjRotation(void *, void *);
void setEffectVelocity(void *, f32, f32, f32);
f32 sinAngle(s16);
s32 atan2Angle(f32, f32);

/* Turns a homing object toward its target, limited by its turn rate, then advances it along its new heading and updates its position and rotation. */ void steerHomingObj(Struct3C5B0 *homing) {
    f32 sp10[3];
    s32 targetAngle;
    s32 curAngle;
    s16 turn;
    s16 newAngle;
    f32 dx;
    f32 dz;

    targetAngle = atan2Angle(homing->unkAC - homing->unk8, homing->unkA8 - homing->unk4);
    curAngle = atan2Angle(homing->unk20, homing->unk1C);
    turn = targetAngle - curAngle;
    if ((f32)turn > homing->unk50) {
        turn = homing->unk50;
    } else if ((f32)turn < -homing->unk50) {
        turn = -homing->unk50;
    } else {
        homing->unk50 = 0.0f;
    }
    newAngle = curAngle;
    newAngle += turn;
    dx = sinAngle((s16)(newAngle + 0x4000)) * homing->unk4C;
    dz = sinAngle(newAngle) * homing->unk4C;
    homing->unk4C += 1.0f;
    setEffectVelocity(homing, dx, dz, 0.0f);
    homing->unk4 += dx;
    homing->unk8 += dz;
    newAngle -= 0x4000;
    sp10[0] = 0.0f;
    sp10[1] = 0.0f;
    sp10[2] = (f32)newAngle;
    setObjRotation(homing->unk104, sp10);
    setObjPosition(homing->unk104, &homing->unk4);
}

