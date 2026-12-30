#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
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

typedef struct { s32 x, y, z; } Vec3s32;
extern Vec3s32 D_80098CC0;
void setObjPosition();
void enableObj();
s32 setObjMirroredX();
s32 setObjScale();
void *initStageObjectForMode();
void *setupStageObject();
extern char D_8006E538[];
extern s32 carrierChildOffsets;
extern s32 D_800B5A48;
extern f32 D_800B5A4C;
extern f32 D_800B5A50;
extern s32 D_800B5A54;
extern s32 slotCountdowns;
extern s8 bonusSlots;
extern s8 D_800B5A5D;
extern s32 D_800B5A60;
extern s32 D_800B5A64;
extern f32 D_800B5A6C;
extern s32 D_800B5A70;
extern f32 D_800B5A74;
extern f32 D_800B5A78;
extern s32 D_800B5A7C;
extern s32 D_800B5A80;
extern s8 D_800B5A84;
extern s8 D_800B5A85;
extern s32 D_800B5A88;
extern s32 D_800B5A8C;
extern f32 D_800B5A94;
extern s32 D_800B5A98;
extern f32 D_800B5A9C;
extern f32 D_800B5AA0;
extern s32 D_800B5AA4;
extern s32 D_800B5AA8;
extern s8 D_800B5AAC;
extern s8 D_800B5AAD;
extern s32 D_800B5AB0;
extern s32 D_800B5AB4;
extern f32 D_800B5ABC;
extern s32 D_800B5AC0;
extern f32 D_800B5AC4;
extern f32 D_800B5AC8;
extern s32 D_800B5ACC;
extern s32 D_800B5AD0;
extern s8 D_800B5AD4;
extern s8 D_800B5AD5;
extern s32 D_800B5AD8;
extern s32 D_800B5ADC;
extern f32 D_800B5AE4;
extern s32 D_800B5AE8;
extern f32 D_800B5AEC;
extern f32 D_800B5AF0;
extern s32 D_800B5AF4;
extern s32 D_800B5AF8;
extern s8 D_800B5AFC;
extern s8 D_800B5AFD;
extern s32 D_800B5B00;
extern s32 D_800B5B04;
extern s32 slotCountdownCount;

/* Resets the stage state: default timers and positions, creates the five stage objects, scales them, and clears the shared stage globals. */ void initStageState(void *arg0) {
    Vec3s32 scale;

    scale = D_80098CC0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0xF8) = 25;
    M2C_FIELD(arg0, s32 *, 0xFC) = 5;
    M2C_FIELD(arg0, s32 *, 0xF4) = 25;
    M2C_FIELD(arg0, s32 *, 0x104) = 0x3C;
    M2C_FIELD(arg0, s8 *, 0x82) = 99;
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
    M2C_FIELD(arg0, s32 *, 0x118) = 1;
    M2C_FIELD(arg0, s8 *, 0xEC) = 0;
    M2C_FIELD(arg0, s8 *, 0x124) = 1;
    M2C_FIELD(arg0, s32 *, 0xF0) = 0x4B0;
    M2C_FIELD(arg0, s32 *, 0x128) = 2;
    M2C_FIELD(arg0, s8 *, 0x125) = 1;
    M2C_FIELD(arg0, s32 *, 0x130) = 0;
    M2C_FIELD(arg0, s32 *, 0x134) = 1;
    M2C_FIELD(arg0, s32 *, 0x138) = 0;
    M2C_FIELD(arg0, s32 *, 0x13C) = 1;
    M2C_FIELD(arg0, s8 *, 0x144) = 1;
    M2C_FIELD(arg0, s8 *, 0x145) = 1;
    M2C_FIELD(arg0, s8 *, 0x146) = 1;
    M2C_FIELD(arg0, s8 *, 0x147) = 1;
    M2C_FIELD(arg0, s32 *, 0x164) = 0x186;
    M2C_FIELD(arg0, f32 *, 0x28) = -2000.0f;
    M2C_FIELD(arg0, f32 *, 0x2C) = -2000.0f;
    M2C_FIELD(arg0, f32 *, 0xE4) = 150.0f;
    M2C_FIELD(arg0, f32 *, 0xE8) = 150.0f;
    M2C_FIELD(arg0, f32 *, 0x88) = 27.5f;
    M2C_FIELD(arg0, s32 **, 0) = initStageObjectForMode(6);
    M2C_FIELD(arg0, s32 **, 4) = setupStageObject(6, 0);
    M2C_FIELD(arg0, s32 **, 8) = setupStageObject(6, 1);
    M2C_FIELD(arg0, s32 **, 0xC) = setupStageObject(6, 2);
    M2C_FIELD(arg0, s32 **, 0x10) = setupStageObject(6, 3);
    setObjPosition(M2C_FIELD(arg0, s32 **, 0), D_8006E538);
    setObjPosition(M2C_FIELD(arg0, s32 **, 4), D_8006E538);
    setObjPosition(M2C_FIELD(arg0, s32 **, 8), D_8006E538);
    setObjPosition(M2C_FIELD(arg0, s32 **, 0xC), D_8006E538);
    setObjPosition(M2C_FIELD(arg0, s32 **, 0x10), D_8006E538);
    M2C_FIELD(arg0, s32 *, 0x1A4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1A8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B4) = 0;
    setObjMirroredX(M2C_FIELD(arg0, s32 **, 0), -0x4000);
    setObjMirroredX(M2C_FIELD(arg0, s32 **, 4), -0x4000);
    setObjMirroredX(M2C_FIELD(arg0, s32 **, 8), -0x4000);
    setObjMirroredX(M2C_FIELD(arg0, s32 **, 0xC), -0x4000);
    setObjMirroredX(M2C_FIELD(arg0, s32 **, 0x10), -0x4000);
    M2C_FIELD(arg0, s16 *, 0x78) = 0;
    M2C_FIELD(arg0, s16 *, 0x7A) = 0;
    M2C_FIELD(arg0, s16 *, 0x7C) = 0;
    M2C_FIELD(arg0, s16 *, 0x7E) = 0;
    M2C_FIELD(arg0, s16 *, 0x80) = 0;
    setObjScale(M2C_FIELD(arg0, s32 **, 0), &scale);
    setObjScale(M2C_FIELD(arg0, s32 **, 4), &scale);
    setObjScale(M2C_FIELD(arg0, s32 **, 8), &scale);
    setObjScale(M2C_FIELD(arg0, s32 **, 0xC), &scale);
    setObjScale(M2C_FIELD(arg0, s32 **, 0x10), &scale);
    enableObj(M2C_FIELD(arg0, s32 **, 0));
    enableObj(M2C_FIELD(arg0, s32 **, 4));
    enableObj(M2C_FIELD(arg0, s32 **, 8));
    enableObj(M2C_FIELD(arg0, s32 **, 0xC));
    enableObj(M2C_FIELD(arg0, s32 **, 0x10));
    slotCountdownCount = M2C_FIELD(arg0, s32 *, 0xFC);
    carrierChildOffsets = 0;
    D_800B5A48 = 0;
    D_800B5A4C = 150.0f;
    D_800B5A50 = 150.0f;
    D_800B5A54 = 0;
    slotCountdowns = 5;
    bonusSlots = 1;
    D_800B5A5D = 0;
    D_800B5A60 = 0x63;
    D_800B5A64 = 0x63;
    D_800B5A70 = 0;
    D_800B5A7C = 0;
    D_800B5A80 = 5;
    D_800B5A84 = 1;
    D_800B5A85 = 0;
    D_800B5A88 = 0x63;
    D_800B5A8C = 0x63;
    D_800B5A98 = 0;
    D_800B5AA4 = 0;
    D_800B5AA8 = 5;
    D_800B5AAC = 1;
    D_800B5AAD = 0;
    D_800B5AB0 = 0x63;
    D_800B5AB4 = 0x63;
    D_800B5A6C = 400.0f;
    D_800B5A74 = 125.0f;
    D_800B5A78 = 125.0f;
    D_800B5A94 = 800.0f;
    D_800B5A9C = 125.0f;
    D_800B5AA0 = 125.0f;
    D_800B5ABC = 1200.0f;
    D_800B5AC0 = 0;
    D_800B5AC4 = 125.0f;
    D_800B5AC8 = 125.0f;
    D_800B5ACC = 0;
    D_800B5AD0 = 5;
    D_800B5AD4 = 1;
    D_800B5AD5 = 0;
    D_800B5AD8 = 0x63;
    D_800B5ADC = 0x63;
    D_800B5AE4 = 1500.0f;
    D_800B5AE8 = 0;
    D_800B5AEC = 125.0f;
    D_800B5AF0 = 125.0f;
    D_800B5AF4 = 0;
    D_800B5AF8 = 5;
    D_800B5AFC = 1;
    D_800B5AFD = 0;
    D_800B5B00 = 0x63;
    D_800B5B04 = 0x63;
}

