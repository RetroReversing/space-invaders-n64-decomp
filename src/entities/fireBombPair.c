#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct Obj {
    u8 pad0[0x4];
    f32 x;
    f32 y;
    f32 z;
    u8 pad10[0x18];
    f32 unk28;
    f32 unk2C;
    f32 unk30;
    u8 pad34[0x1C];
    f32 unk50;
    u8 pad54[0x48];
    void *unk9C;
    u8 padA0[0x60];
    s32 unk100;
} Obj;

void setEffectPosition(void *, f32, f32, f32);
void setEffectVelocity(void *, f32, f32, f32);
void setEffectAccel(void *, f32, f32, f32);
void setEffectHandler(void *, s32, s32, s32);
f32 sinAngle(s16);
Obj *spawnEffect(s32);
s32 soundCommand(s32, s32, s32, s32, s32);
u8 pickLiveBombTarget(Obj **);
s16 atan2Angle(f32, f32);
extern s32 onBombHitEvent;

/* Fires two bombs from owner, one 100 units left and one right, aimed at a live target; bomb count is kept in owner->unk100. */ void fireBombPair(Obj *owner) {
    Obj *target;
    s32 shot;
    s16 aimAngle;
    Obj *bomb;
    f32 bombVelX;
    f32 bombVelY;
    f32 bombSpeed;

    bombSpeed = 25.0f;
    aimAngle = 0;
    for (shot = 0; shot < 2; shot++) {
        bomb = spawnEffect(0x1F);
        if (shot == 0) {
            bomb->x = owner->unk28 - 100.0f;
        } else {
            bomb->x = owner->unk28 + 100.0f;
        }
        bomb->y = owner->unk2C + -450.0f;
        if (pickLiveBombTarget(&target)) {
            aimAngle = atan2Angle(target->z - bomb->y, target->y - bomb->x);
        }
        bomb->unk50 = -((f32)aimAngle - 16384.0f);
        bombVelX = sinAngle(aimAngle + 0x4000) * bombSpeed;
        bombVelY = sinAngle(aimAngle) * bombSpeed;
        setEffectPosition(bomb, bomb->x, bomb->y, owner->unk30 - 50.0f);
        setEffectVelocity(bomb, bombVelX, bombVelY, 0.0f);
        setEffectAccel(bomb, 0.0f, 0.0f, 0.0f);
        bomb->unk9C = owner;
        setEffectHandler(bomb, (s32)&onBombHitEvent, (s32)owner, 1);
        owner->unk100++;
    }
    soundCommand(0xBC2, 0, 0, 0, 0);
}

