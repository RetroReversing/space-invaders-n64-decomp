#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f_2D2B0;

typedef struct {
    u8 pad0[0xC];
    f32 x;
    f32 y;
    f32 z;
} SlotObj_2D2B0;

typedef struct {
    u8 pad0[0x50];
    f32 angle;
    u8 pad54[0x48];
    void *owner;
} BombEffect;

typedef struct {
    SlotObj_2D2B0 *slots[5];
    u8 pad14[0x64];
    s16 angles[4];
    u8 pad80[0x80];
    s32 count;
    s32 cooldown;
} BombEmitter;

typedef struct {
    s32 countdown;
    u8 pad4[0x24];
} SlotInfo_2D2B0;

void setEffectAccel(BombEffect *, f32, f32, f32);
void setEffectHandler(BombEffect *, s32, s32, s32);
void setEffectPosition(BombEffect *, f32, f32, f32);
void setEffectVelocity(BombEffect *, f32, f32, f32);
f32 sinAngle(s16);
void soundCommand(s32, s32, s32, s32, s32);
BombEffect *spawnEffect(s32);
extern s32 onBombHitEvent;
extern SlotInfo_2D2B0 slotCountdowns[];

/* Every 16 frames, each slot that still has a countdown left fires a pair of bomb effects that fly out at +/- 30 degrees from the slot's angle, then counts them. */
void fireSlotBombs(BombEmitter *emitter) {
    BombEffect *eff[2];
    f32 pos[3];
    SlotObj_2D2B0 *slot;
    s32 i;
    f32 vx;
    f32 vy;

    slot = NULL;
    if (emitter->cooldown != 0) {
        emitter->cooldown--;
        return;
    }
    emitter->cooldown = 0x10;
    for (i = 0; i < 4; i++) {
        switch (i) {
        case 0:
            slot = emitter->slots[0];
            break;
        case 1:
            slot = emitter->slots[1];
            break;
        case 2:
            slot = emitter->slots[2];
            break;
        case 3:
            slot = emitter->slots[3];
            break;
        case 4:
            slot = emitter->slots[4];
            break;
        }
        if ((slot != NULL) && (slotCountdowns[i].countdown > 0)) {
            vx = sinAngle(emitter->angles[i] + 0x1555);
            vy = sinAngle(emitter->angles[i] + 0x5555);
            pos[0] = slot->x;
            pos[1] = slot->y;
            pos[2] = slot->z;
            eff[0] = spawnEffect(0x19);
            setEffectPosition(eff[0], pos[0], pos[1], pos[2]);
            setEffectAccel(eff[0], 0.0f, 0.0f, 0.0f);
            eff[1] = spawnEffect(0x19);
            setEffectPosition(eff[1], pos[0], pos[1], pos[2]);
            setEffectAccel(eff[1], 0.0f, 0.0f, 0.0f);
            setEffectVelocity(eff[0], vx * 15.0f, vy * 15.0f, 0.0f);
            eff[0]->angle = (f32)(emitter->angles[i] + 0x1555);
            setEffectVelocity(eff[1], sinAngle(emitter->angles[i] - 0x1555) * 15.0f, sinAngle(emitter->angles[i] + 0x2AAB) * 15.0f, 0.0f);
            eff[1]->angle = (f32)(emitter->angles[i] - 0x1555);
            eff[0]->owner = emitter;
            eff[1]->owner = emitter;
            setEffectHandler(eff[0], (s32)&onBombHitEvent, (s32)emitter, 1);
            setEffectHandler(eff[1], (s32)&onBombHitEvent, (s32)emitter, 1);
            emitter->count += 2;
            soundCommand(0xBC2, 0, 1, 0, 0);
        }
    }
}

