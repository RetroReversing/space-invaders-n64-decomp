#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct EffectObj {
    /* 0x00 */ u8 active;
    /* 0x01 */ u8 type;
    /* 0x02 */ u8 pad02[0x02];
    /* 0x04 */ Vec3f pos;
    /* 0x10 */ f32 baseX;
    /* 0x14 */ u8 pad14[0x08];
    /* 0x1C */ Vec3f vel;
    /* 0x28 */ Vec3f accel;
    /* 0x34 */ u8 pad34[0x0C];
    /* 0x40 */ u8 unk40;
    /* 0x41 */ u8 pad41[0x03];
    /* 0x44 */ s32 life;
    /* 0x48 */ u8 pad48[0x34];
    /* 0x7C */ void (*onHit)(s32, s32, s32, struct EffectObj **);
    /* 0x80 */ s32 hitArg1;
    /* 0x84 */ s32 hitArg2;
    /* 0x88 */ u8 pad88[0x04];
    /* 0x8C */ void (*update)(struct EffectObj *);
    /* 0x90 */ u8 pad90[0x10];
    /* 0xA0 */ struct EffectObj *target;
    /* 0xA4 */ u8 padA4[0x38];
    /* 0xDC */ s32 numParts;
    /* 0xE0 */ u8 padE0[0x10];
    /* 0xF0 */ void *parts[8];
    /* 0x110 */ s32 textObj;
    /* 0x114 */ s16 textX;
    /* 0x116 */ s16 textY;
} EffectObj; /* size 0x118 */

typedef struct { u32 val; } TextOff;
typedef struct {
    u32 base;
    u8 pad04[0x2D0];
    TextOff offsets[0x52];
} TextTable;

void addVec3(Vec3f *, Vec3f *);
void setObjVec3(EffectObj *, f32, f32, f32);
void releaseEffect(EffectObj *);
void setEffectVelocity(EffectObj *, f32, f32, f32);
void setPartRotation(void *, f32 *);
void setTextString(s32, s32);
f32 sinAngle(s16);
s32 checkObjCollisions(s32, EffectObj *, s32);
EffectObj *spawnEffectOfType(s32, s32);
void drawMarkupText(s32);
s16 atan2Angle(f32, f32);

extern u8 D_80070422;
extern TextTable *D_800DA1F4;
extern EffectObj D_800DA5A0[0x80];

/* Advances each active effect object: hit checks, its update callback, motion, text placement and life countdown. */ void updateEffectObjects(void) {
    s32 i;
    s32 hit;
    s32 collisionMask;
    s32 collisionFlag;
    f32 partRot[3];
    f32 prevPos[3];
    EffectObj *eff;
    f32 tilt;
    f32 turnTilt;
    s32 partIdx;
    EffectObj *target;
    s16 desiredAngle;
    s16 angleDiff;
    s16 turnedAngle;
    s16 heading;
    f32 speedX;
    f32 speedY;

    for (i = 0; i < 0x80; i++) {
        eff = &D_800DA5A0[i];
        do { if (eff->active == 1) goto active_ok; } while (0);
        continue;
    active_ok:
        {
            switch (eff->type) {
            case 0x00:
            case 0x2D:
            case 0x2E:
            case 0x2F:
            case 0x30:
            case 0x32:
            case 0x33:
            case 0x34:
            case 0x35:
            case 0x36:
            case 0x37:
            case 0x3A:
            case 0x3B:
            case 0x3C:
            case 0x3D:
            case 0x3F:
            case 0x41:
            case 0x42:
                collisionMask = -0x205;
                collisionFlag = 2;
                break;
            case 0x31:
            case 0x3E:
                collisionMask = 0x10B;
                collisionFlag = 0;
                break;
            case 0x38:
                collisionMask = 3;
                collisionFlag = 0;
                break;
            case 0x39:
                collisionMask = 0;
                collisionFlag = 0;
                break;
            case 0x01:
            case 0x02:
            case 0x04:
            case 0x05:
            case 0x06:
            case 0x08:
            case 0x09:
            case 0x0A:
            case 0x0B:
            case 0x0C:
            case 0x0D:
            case 0x0E:
            case 0x0F:
            case 0x10:
            case 0x14:
            case 0x16:
            case 0x19:
            case 0x1E:
                if (D_80070422 == 1) {
                    continue;
                }
                collisionMask = 0x514;
                collisionFlag = 1;
                break;
            case 0x07:
            case 0x11:
            case 0x12:
            case 0x13:
            case 0x15:
            case 0x17:
            case 0x18:
            case 0x1A:
            case 0x1B:
            case 0x1C:
            case 0x1D:
            case 0x1F:
                if (D_80070422 == 1) {
                    continue;
                }
                collisionMask = 0x5D4;
                collisionFlag = 1;
                break;
            case 0x03:
                if (D_80070422 == 1) {
                    continue;
                }
                collisionMask = 0x504;
                collisionFlag = 1;
                break;
            case 0x46:
            case 0x47:
            case 0x48:
            case 0x49:
            case 0x4A:
            case 0x4B:
            case 0x4C:
            case 0x4D:
            case 0x4E:
            case 0x4F:
            case 0x50:
            case 0x51:
                collisionMask = 0x14;
                collisionFlag = 0;
                break;
            default:
                return;
            }

            if (eff->onHit != NULL) {
                hit = checkObjCollisions(collisionMask, eff, collisionFlag);
                if (hit != 0) {
                    eff->onHit(hit, eff->hitArg1, eff->hitArg2, &eff);
                    if (eff != NULL && eff->unk40 != 0) {
                        releaseEffect(eff);
                        continue;
                    }
                }
            }

            if (eff->active != 0) {
                eff->update(eff);
                addVec3(&eff->vel, &eff->accel);
                addVec3(&eff->pos, &eff->vel);

                if (eff->textObj != 0) {
                    f32 screenPos[2];
                    setTextString(eff->textObj, D_800DA1F4->base + D_800DA1F4->offsets[eff->type].val);
                    screenPos[0] = (eff->pos.x + 1450.0) / 4.53125;
                    screenPos[1] = (eff->pos.y + 1190.0) / 4.95;
                    eff->textX = (s16)(u32)screenPos[0];
                    eff->textY = (s16)(u32)(screenPos[1] - 25.0f);
                    drawMarkupText(eff->textObj);
                }

                switch (eff->type) {
                case 0x3A:
                    prevPos[0] = eff->pos.x;
                    prevPos[1] = eff->pos.y;
                    prevPos[2] = eff->pos.z;
                    { s32 tmp;
                    if (eff->pos.y > 0.0f) {
                        tmp = ((s32)eff->pos.y * 90) % 65535;
                        eff->pos.x = eff->baseX + sinAngle(tmp) * 350.0f;
                    } else {
                        tmp = (-((s32)eff->pos.y * 90)) % 65535;
                        eff->pos.x = eff->baseX - sinAngle(tmp) * 350.0f;
                    } }
                    tilt = (f32)(s16)(atan2Angle(eff->vel.y, eff->pos.x - prevPos[0]) - 0x4000) / 182.044f;
                    partRot[0] = 180.0f;
                    partRot[1] = 0.0f;
                    partRot[2] = tilt;
                    for (partIdx = 0; partIdx < eff->numParts; partIdx++) {
                        setPartRotation(eff->parts[partIdx], partRot);
                    }
                    break;
                case 0x38:
                    target = eff->target;
                    if (target != NULL && ((u8 *)target)[0x14] != 0x13 && target->active != 0) {
                        desiredAngle = atan2Angle(target->pos.z - eff->pos.y, target->pos.y - eff->pos.x);
                        heading = atan2Angle(eff->vel.y, eff->vel.x);
                        angleDiff = desiredAngle - heading;
                        if (angleDiff < 0x708) {
                            heading = desiredAngle;
                        } else {
                            do { turnedAngle = heading - 0x708; } while (0);
                            heading = turnedAngle;
                            if (angleDiff < desiredAngle - turnedAngle) {
                                heading = turnedAngle + 0xE10;
                            }
                        }
                        speedX = sinAngle((s16)(heading + 0x4000)) * 20.0;
                        speedY = sinAngle(heading) * 20.0;
                        setEffectVelocity(eff, speedX, speedY, 0.0f);
                        turnTilt = (f32)(s16)(heading - 0x4000) / 182.044f;
                        partRot[0] = 180.0f;
                        partRot[1] = 0.0f;
                        partRot[2] = turnTilt;
                        for (partIdx = 0; partIdx < eff->numParts; partIdx++) {
                            setPartRotation(eff->parts[partIdx], partRot);
                        }
                    } else {
                        setObjVec3(spawnEffectOfType(3, 0), eff->pos.x, eff->pos.y, eff->pos.z);
                        releaseEffect(eff);
                    }
                    break;
                }

                if (eff->life != 0) {
                    eff->life--;
                    if (eff->life == 0) {
                        releaseEffect(eff);
                    }
                }
            }
        }
    }
}


