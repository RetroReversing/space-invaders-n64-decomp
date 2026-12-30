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
    u8 padA0[0x34];
    s16 unkD4;
    u8 padD6[0x2A];
    s32 unk100;
} Obj;

void setEffectPosition(void *, f32, f32, f32);
void setEffectVelocity(void *, f32, f32, f32);
void setEffectAccel(void *, f32, f32, f32);
void setEffectHandler(void *, s32, s32, s32);
f32 sinAngle(s16);
Obj *spawnEffect(s32);
s32 soundCommand(s32, s32, s32, s32, s32);
extern s32 onBombHitEvent;

/* Fires two bombs, one from each side of the shooter, aimed outward at a fixed speed, then plays the drop sound. */ void fireSideBombs(Obj *shooter) {
    s32 side;
    s16 heading;
    Obj *bomb;
    f32 velX;
    f32 velY;
    f32 sideAngle;
    f32 sideAngle2;
    f32 speed = 25.0f;

    for (side = 0; side < 2; side++) {
        bomb = spawnEffect(0x1F);
        if (side == 0) {
            bomb->x = shooter->unk28 - 100.0f;
            sideAngle = shooter->unkD4;
            heading = sideAngle;
            bomb->unk50 = sideAngle;
            velX = sinAngle((s16)(heading + 0x4000)) * speed;
        } else {
            bomb->x = shooter->unk28 + 100.0f;
            sideAngle2 = shooter->unkD4;
            heading = (-0x8000) - (s32)sideAngle2;
            bomb->unk50 = sideAngle2;
            velX = sinAngle((s16)(heading + 0x4000)) * speed;
        }
        velY = sinAngle((s16)heading) * speed;
        bomb->y = shooter->unk2C + -450.0f;
        setEffectPosition(bomb, bomb->x, bomb->y, shooter->unk30 - 50.0f);
        setEffectVelocity(bomb, velX, velY, 0.0f);
        setEffectAccel(bomb, 0.0f, 0.0f, 0.0f);
        bomb->unk9C = shooter;
        setEffectHandler(bomb, (s32)&onBombHitEvent, (s32)shooter, 1);
        shooter->unk100++;
        bomb->unk50 = -((f32) heading - 16384.0f);
    }
    soundCommand(0xBC2, 0, 0, 0, 0);
}

