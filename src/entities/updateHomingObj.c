#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

#define ABS(x) ((x) < 0.0f ? -(x) : (x))

void addVec3(void *, void *); /* matched callee */
void setObjPosition(void *, void *); /* matched callee */
f32 getFleetX(s32); /* matched callee */
f32 getFleetSlotY(s32); /* matched callee */
f32 sinAngle(s16);
u32 randomU32(void);
f32 getFleetStepX(s32);
f32 getFleetSlotValue(s32);
M2C_UNK findNearestPlayerX(f32, void *);
M2C_UNK updateDyingEntity(void *, void *);
M2C_UNK loseLife(void *);
void *findPlayerById(M2C_UNK);
s16 atan2Angle(f32, f32);
extern u8 soundsDisabled;
extern f64 D_80098AE8;
extern f64 D_80098AF0;

/* Per-frame update for a homing object: re-aims it at a random direction when its reset flag is set, otherwise follows its target, then turns its velocity toward the target, limited to a fixed turn rate. */
void updateHomingObj(void *obj) {
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_ft0;
    f32 dy;
    f32 dx;
    s16 turnLimited;
    s16 angleToTarget;
    s16 heading;
    s16 turn;
    u32 randAngle;
    void *slot;
    void *curTarget;
    void *target;
    void *pos;

    if (soundsDisabled == 1) {
        slot = findPlayerById(1);
        if ((slot != NULL) && (M2C_FIELD(slot, u8 *, 0x74) == 0)) {
            M2C_FIELD(slot, s8 *, 0x85) = 0;
            updateDyingEntity(slot, slot + 8);
            loseLife(slot);
        }
    } else {
        if (M2C_FIELD(obj, u8 *, 0xB6) == 1) {
            randAngle = (randomU32() % 6) * 0xE38;
            temp_fs2 = (f32) ((f64) sinAngle((s16) randAngle) * D_80098AE8);
            temp_ft0 = (f32) ((f64) sinAngle((s16) (randAngle + 0x4000)) * D_80098AF0);
            M2C_FIELD(obj, f32 *, 0xB8) = temp_fs2;
            M2C_FIELD(obj, s32 *, 0xC0) = 0;
            M2C_FIELD(obj, u8 *, 0xB6) = 0U;
            M2C_FIELD(obj, f32 *, 0xBC) = temp_ft0;
            findNearestPlayerX(M2C_FIELD(obj, f32 *, 8), obj + 0xC4);
        } else {
            curTarget = M2C_FIELD(obj, M2C_UNK **, 0xC4);
            if (curTarget != NULL) {
                if (M2C_FIELD(curTarget, u8 *, 0x74) == 1) {
                    M2C_FIELD(obj, M2C_UNK **, 0xC4) = NULL;
                }
            }
        }
        pos = obj + 8;
        addVec3(pos, obj + 0xB8);
        setObjPosition(M2C_FIELD(obj, M2C_UNK **, 4), pos);
        target = M2C_FIELD(obj, M2C_UNK **, 0xC4);
        if (target != NULL) {
            dx = M2C_FIELD(target, f32 *, 8) - M2C_FIELD(obj, f32 *, 8);
            dy = M2C_FIELD(target, f32 *, 0xC) - M2C_FIELD(obj, f32 *, 0xC);
        } else {
            temp_fs0 = getFleetX(M2C_FIELD(obj, s32 *, 0x38));
            temp_fs1 = getFleetSlotY(M2C_FIELD(obj, s32 *, 0x38));
            dx = -M2C_FIELD(obj, f32 *, 8) + (temp_fs0 + ((f32) M2C_FIELD(obj, s32 *, 0x3C) * getFleetStepX(M2C_FIELD(obj, s32 *, 0x38)))) + M2C_FIELD(obj, f32 *, 0x44);
            dy = -M2C_FIELD(obj, f32 *, 0xC) + (temp_fs1 + ((f32) M2C_FIELD(obj, s32 *, 0x40) * getFleetSlotValue(M2C_FIELD(obj, s32 *, 0x38)))) + M2C_FIELD(obj, f32 *, 0x48);
        }
        angleToTarget = atan2Angle(dy, dx);
        heading = atan2Angle(M2C_FIELD(obj, f32 *, 0xBC), M2C_FIELD(obj, f32 *, 0xB8));
        turn = angleToTarget - heading;
        if (turn < 0x384) {
            heading = angleToTarget;
        } else {
            turnLimited = heading - 0x384;
            heading = turnLimited;
            if (turn < (angleToTarget - turnLimited)) {
                heading = turnLimited + 0x708;
            }
        }
        temp_fs2 = sinAngle((s16) (heading + 0x4000)) * 30.0f;
        temp_ft0 = sinAngle(heading) * 30.0f;
        if (ABS(dx) <= ABS(M2C_FIELD(obj, f32 *, 0xB8)) && ABS(dy) <= ABS(M2C_FIELD(obj, f32 *, 0xBC))) {
            M2C_FIELD(obj, f32 *, 0xB8) = dx;
            M2C_FIELD(obj, f32 *, 0xBC) = dy;
        } else {
            M2C_FIELD(obj, f32 *, 0xB8) = temp_fs2;
            M2C_FIELD(obj, f32 *, 0xBC) = temp_ft0;
        }
    }
}

