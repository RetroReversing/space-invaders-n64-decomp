#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

void setObjPosition(void *, void *); /* matched callee */
/* Flies a group of objects in from below: on first call it sets the start and speed, then moves the group up each frame and places each member relative to the group, ending once the travel timer passes 1000. */ void updateFlyInGroup(void *arg0) {
    f32 timerY;
    f32 yPos;
    f32 travelTimer;
    f32 childY;
    s32 i;
    void *child;

    if (M2C_FIELD(arg0, f32 *, 0x58) == 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x5C) = M2C_FIELD(arg0, f32 *, 0xC);
        M2C_FIELD(arg0, f32 *, 0x60) = 33.333332f;
        M2C_FIELD(arg0, f32 *, 0x58) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0xC) = M2C_FIELD(arg0, f32 *, 0xC) - 2000.0f;
        M2C_FIELD(arg0, f32 *, 0x64) = M2C_FIELD(arg0, f32 *, 0xC);
    }
    yPos = M2C_FIELD(arg0, f32 *, 0xC);
    if (yPos < M2C_FIELD(arg0, f32 *, 0x5C)) {
        M2C_FIELD(arg0, f32 *, 0xC) = yPos + M2C_FIELD(arg0, f32 *, 0x60);
    }
    travelTimer = M2C_FIELD(arg0, f32 *, 0x64);
    if (travelTimer >= 1000.0f) {
        M2C_FIELD(arg0, s8 *, 0x2C) = 1;
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x64) = travelTimer + M2C_FIELD(arg0, f32 *, 0x60);
    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x20); i++) {
        child = *(s32 *)((i * 4) + M2C_FIELD(arg0, s32 *, 0x28));
        if ((child != NULL) && ((u32)(M2C_FIELD(child, u8 *, 0x14) - 3) < 6U)) {
            M2C_FIELD(child, f32 *, 8) = M2C_FIELD(arg0, f32 *, 8) + (f32)(M2C_FIELD(child, s32 *, 0x3C) * M2C_FIELD(arg0, s32 *, 0x84)) + M2C_FIELD(child, f32 *, 0x44);
            childY = M2C_FIELD(arg0, f32 *, 0xC) + (f32)(M2C_FIELD(child, s32 *, 0x40) * M2C_FIELD(arg0, s32 *, 0x88)) + M2C_FIELD(child, f32 *, 0x48);
            M2C_FIELD(child, f32 *, 0xC) = childY;
            timerY = M2C_FIELD(arg0, f32 *, 0x64);
            if (timerY < childY) {
                M2C_FIELD(child, f32 *, 0xC) = timerY;
            }
            setObjPosition(M2C_FIELD(child, M2C_UNK **, 4), child + 8);
        }
    }
}

