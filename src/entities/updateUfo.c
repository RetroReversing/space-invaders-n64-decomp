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

void setObjPosition(void *, void *);
void releaseEffect(void *);
s32 findObjectHit(M2C_UNK, void *);
M2C_UNK soundCommand(M2C_UNK, s32, M2C_UNK, M2C_UNK, s32);
s32 findNearestPlayerX(f32, M2C_UNK);
s32 areAllGroupsDone(void);

/* Moves the UFO: it descends into the play area, then sways side to side between x = -1400 and 1400, and runs its timer-driven state that starts and clears its attached child object. */
void updateUfo(void *obj) {
    M2C_UNK (*tickCallback)(void *);
    f32 posY;
    f32 newX;
    f32 backX;
    f32 swayStep;
    f32 clampMin;
    f32 clampMin2;
    s32 timerLeft;
    s32 timerLeft2;
    void *attached;

    posY = M2C_FIELD(obj, f32 *, 0xC);
    if (posY < 465.0f) {
        M2C_FIELD(obj, f32 *, 0xC) = posY + (f32) M2C_FIELD(obj, u32 *, 0xA8);
        if (findObjectHit(1, obj) != 0) {
            M2C_FIELD(obj, f32 *, 0xC) -= (f32) M2C_FIELD(obj, u32 *, 0xA8);
        }
    } else if (posY < 715.0f) {
        if (M2C_FIELD(obj, s32 *, 0x80) == 0) {
            M2C_FIELD(obj, s32 *, 0x80) = 1;
            M2C_FIELD(obj, s8 *, 0x17) = 1;
            if (findNearestPlayerX(M2C_FIELD(obj, f32 *, 8), 0) == -1) {
                M2C_FIELD(obj, s8 *, 0x14) = 0xB;
            } else {
                M2C_FIELD(obj, s8 *, 0x14) = 0xC;
            }
        }
        M2C_FIELD(obj, f32 *, 0xC) += (f32) M2C_FIELD(obj, u32 *, 0xA8);
        if (findObjectHit(1, obj) != 0) {
            M2C_FIELD(obj, f32 *, 0xC) -= (f32) M2C_FIELD(obj, u32 *, 0xA8);
        }
    } else {
        if (M2C_FIELD(obj, s32 *, 0x84) == 0) {
            M2C_FIELD(obj, s32 *, 0x84) = 1;
            M2C_FIELD(obj, s32 *, 0x88) = findNearestPlayerX(M2C_FIELD(obj, f32 *, 8), 0);
            M2C_FIELD(obj, f32 *, 0xC) = 715.0f;
            M2C_FIELD(obj, s32 *, 0x8C) = 1;
            M2C_FIELD(obj, s32 *, 0x90) = 0x40;
        }
        swayStep = 3.0f;
        if (M2C_FIELD(obj, s32 *, 0x88) == -1) {
            swayStep = -3.0f;
        }
        if ((areAllGroupsDone() & 0xFF) == 1) {
            swayStep = -swayStep;
        }
        newX = M2C_FIELD(obj, f32 *, 8) + swayStep;
        clampMin = -1400.0f;
        M2C_FIELD(obj, f32 *, 8) = newX;
        if (newX < -1400.0f) {
            M2C_FIELD(obj, s32 *, 0x88) = 1;
            M2C_FIELD(obj, f32 *, 8) = clampMin;
        } else if (newX > 1400.0f) {
            M2C_FIELD(obj, s32 *, 0x88) = -1;
            M2C_FIELD(obj, f32 *, 8) = 1400.0f;
        }
        if (findObjectHit(1, obj) != 0) {
            backX = M2C_FIELD(obj, f32 *, 8) - swayStep;
            clampMin2 = -1400.0f;
            M2C_FIELD(obj, f32 *, 8) = backX;
            if (backX < -1400.0f) {
                M2C_FIELD(obj, s32 *, 0x88) = 1;
                M2C_FIELD(obj, f32 *, 8) = clampMin2;
            } else if (backX > 1400.0f) {
                M2C_FIELD(obj, s32 *, 0x88) = -1;
                M2C_FIELD(obj, f32 *, 8) = 1400.0f;
            }
        }
    }
    setObjPosition(M2C_FIELD(obj, M2C_UNK **, 4), obj + 8);
    if ((areAllGroupsDone() & 0xFF) == 1) {
        attached = M2C_FIELD(obj, M2C_UNK **, 0x94);
        if (attached != NULL) {
            releaseEffect(attached);
            M2C_FIELD(obj, s32 *, 0x90) = 0x3C;
            M2C_FIELD(obj, M2C_UNK **, 0x94) = NULL;
            M2C_FIELD(obj, s32 *, 0x8C) = 0;
            if (M2C_FIELD(obj, s32 *, 0x18) != -1) {
                soundCommand(0xBBE, M2C_FIELD(obj, s32 *, 0x18), 0, 0, 0);
            }
        }
    } else if (M2C_FIELD(obj, s32 *, 0x8C) == 1) {
        timerLeft = M2C_FIELD(obj, s32 *, 0x90) - 1;
        M2C_FIELD(obj, s32 *, 0x90) = timerLeft;
        if (timerLeft != 0) {
            tickCallback = M2C_FIELD(obj, M2C_UNK (**)(void *), 0x64);
            if (tickCallback != NULL) {
                tickCallback(obj);
            }
        } else {
            M2C_FIELD(obj, s32 *, 0x8C) = 0;
            M2C_FIELD(obj, s32 *, 0x90) = 0x3C;
            releaseEffect(M2C_FIELD(obj, M2C_UNK **, 0x94));
            M2C_FIELD(obj, M2C_UNK **, 0x94) = NULL;
        }
    } else {
        timerLeft2 = M2C_FIELD(obj, s32 *, 0x90) - 1;
        M2C_FIELD(obj, s32 *, 0x90) = timerLeft2;
        if (timerLeft2 == 0) {
            M2C_FIELD(obj, s32 *, 0x8C) = 1;
            M2C_FIELD(obj, s32 *, 0x90) = 0x40;
        }
    }
}

