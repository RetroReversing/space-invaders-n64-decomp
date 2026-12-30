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

void setObjPosition(void *, void *); /* matched callee */
void enableObj(void *); /* matched callee */
void disableObj(void *); /* matched callee */
void copyObjectPosition(void *, void *); /* matched callee */
M2C_UNK setObjMirroredX(void *, M2C_UNK);             /* extern */
void *initStageObjectForMode(M2C_UNK);                       /* extern */
void *setupStageObject(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK resetObjState(void *);                      /* extern */
void emptyShellBossHook(void);                            /* extern */
M2C_UNK queueSpriteRelease(void *);                      /* extern */
extern const f32 fleetBottomY;
extern M2C_UNK D_8006E538;
extern s32 slotCountdowns;
extern f32 carrierChildOffsets;
extern f32 D_800B5A48;
extern f32 D_800B5A4C;
extern f32 D_800B5A50;
extern s32 D_800B5A7C;
extern s32 D_800B5A54;
extern s8 bonusSlots;
extern s8 D_800B5A5D;
extern s32 D_800B5A60;
extern s32 D_800B5A64;
extern s32 D_800B5A68;
extern f32 D_800B5A6C;
extern f32 D_800B5A70;
extern f32 D_800B5A74;
extern f32 D_800B5A78;
extern s32 countdownSlots;
extern s32 D_800B5A80;
extern s8 D_800B5A84;
extern s8 D_800B5A85;
extern s32 D_800B5A88;
extern s32 D_800B5A8C;
extern s32 D_800B5B2C;
extern f32 D_800B5A94;
extern f32 D_800B5A98;
extern f32 D_800B5A9C;
extern f32 D_800B5AA0;
extern s32 D_800B5AA4;
extern s32 D_800B5AA8;
extern s8 D_800B5AAC;
extern s8 D_800B5AAD;
extern s32 D_800B5AB0;
extern s32 D_800B5AB4;
extern s32 D_800B5AB8;
extern f32 D_800B5ABC;
extern f32 D_800B5AC0;
extern f32 D_800B5AC4;
extern f32 D_800B5AC8;
extern s32 D_800B5AA4;
extern s32 D_800B5AD0;
extern s8 D_800B5AD4;
extern s8 D_800B5AD5;
extern s32 D_800B5AD8;
extern s32 D_800B5ADC;
extern s32 D_800B5AE0;
extern s32 D_800B5AE4;
extern f32 D_800B5AE8;
extern f32 D_800B5AEC;
extern f32 D_800B5AF0;
extern s32 D_800B5AF4;
extern s32 D_800B5AF8;
extern s8 D_800B5AFC;
extern s8 D_800B5AFD;
extern s32 D_800B5B00;
extern s32 D_800B5B04;
extern s32 D_800B5B08;
extern s32 D_800B5B0C;
extern s32 D_800B5B10;
extern f32 D_800B5B14;
extern f32 D_800B5B18;
extern s32 D_800B5B1C;
extern s32 D_800B5B20;
extern s8 D_800B5B24;
extern s8 D_800B5B25;
extern s32 D_800B5B28;
extern s32 D_800B5ACC;
extern s32 slotCountdownCount;

typedef struct {
    void *m0;
    void *m4;
    void *m8;
    void *mC;
    void *m10;
    char pad14[0x14];
    s32 m28;
    f32 m2C;
    f32 m30;
    char pad34[0x4E];
    s8 m82;
    char pad83[0x61];
    f32 mE4;
    f32 mE8;
    s8 mEC;
    char padED[0x3];
    s32 mF0;
    s32 mF4;
    s32 mF8;
    s32 mFC;
    s32 m100;
    s32 m104;
    char pad108[0xC];
    s32 m114;
    s32 m118;
    char pad11C[0x8];
    s8 m124;
    s8 m125;
    char pad126[0x2];
    s32 m128;
    char pad12C[0x38];
    s32 m164;
    char pad168[0x30];
    void *m198;
    void *m19C;
    void *m1A0;
} Rec_func_800221C4_arg0;

extern int D_800B5A90;
/* Stage 1 boss setup: sets the boss's timers, speeds and limits, allocates its five sub-objects, then loads the shell's position and path tables into the global arrays. */ void initShellBoss(void *boss) {
    emptyShellBossHook();
    (((Rec_func_800221C4_arg0 *) boss)->mF8) = 0x23;
    (((Rec_func_800221C4_arg0 *) boss)->mF4) = 0x23;
    (((Rec_func_800221C4_arg0 *) boss)->mFC) = 6;
    (((Rec_func_800221C4_arg0 *) boss)->m104) = 0x1E;
    (((Rec_func_800221C4_arg0 *) boss)->m82) = 0xA;
    (((Rec_func_800221C4_arg0 *) boss)->m28) = 0;
    (((Rec_func_800221C4_arg0 *) boss)->m114) = 0;
    (((Rec_func_800221C4_arg0 *) boss)->m100) = 0;
    (((Rec_func_800221C4_arg0 *) boss)->m118) = 1;
    (((Rec_func_800221C4_arg0 *) boss)->mEC) = 0;
    (((Rec_func_800221C4_arg0 *) boss)->m124) = 1;
    (((Rec_func_800221C4_arg0 *) boss)->m125) = 1;
    (((Rec_func_800221C4_arg0 *) boss)->m128) = 0;
    (((Rec_func_800221C4_arg0 *) boss)->mF0) = 0x4B0;
    (((Rec_func_800221C4_arg0 *) boss)->m164) = 0x186;
    (((Rec_func_800221C4_arg0 *) boss)->m2C) = (f32) fleetBottomY;
    (((Rec_func_800221C4_arg0 *) boss)->m30) = 12000.0f;
    (((Rec_func_800221C4_arg0 *) boss)->mE4) = 200.0f;
    (((Rec_func_800221C4_arg0 *) boss)->mE8) = 525.0f;
    (((Rec_func_800221C4_arg0 *) boss)->m0) = initStageObjectForMode(5);
    (((Rec_func_800221C4_arg0 *) boss)->m4) = setupStageObject(5, 0);
    (((Rec_func_800221C4_arg0 *) boss)->m8) = setupStageObject(5, 1);
    (((Rec_func_800221C4_arg0 *) boss)->mC) = setupStageObject(5, 2);
    (((Rec_func_800221C4_arg0 *) boss)->m10) = setupStageObject(5, 3);
    setObjPosition((((Rec_func_800221C4_arg0 *) boss)->m0), &D_8006E538);
    disableObj((((Rec_func_800221C4_arg0 *) boss)->m0));
    setObjMirroredX((((Rec_func_800221C4_arg0 *) boss)->m0), -0x4000);
    disableObj((((Rec_func_800221C4_arg0 *) boss)->m4));
    disableObj((((Rec_func_800221C4_arg0 *) boss)->m8));
    disableObj((((Rec_func_800221C4_arg0 *) boss)->mC));
    disableObj((((Rec_func_800221C4_arg0 *) boss)->m10));
    enableObj((((Rec_func_800221C4_arg0 *) boss)->m0));
    setObjPosition((((Rec_func_800221C4_arg0 *) boss)->m0), &D_8006E538);
    resetObjState((((Rec_func_800221C4_arg0 *) boss)->m0));
    queueSpriteRelease((((Rec_func_800221C4_arg0 *) boss)->m198));
    queueSpriteRelease((((Rec_func_800221C4_arg0 *) boss)->m19C));
    copyObjectPosition((((Rec_func_800221C4_arg0 *) boss)->m198), &D_8006E538);
    copyObjectPosition((((Rec_func_800221C4_arg0 *) boss)->m19C), &D_8006E538);
    queueSpriteRelease((((Rec_func_800221C4_arg0 *) boss)->m1A0));
    copyObjectPosition((((Rec_func_800221C4_arg0 *) boss)->m1A0), &D_8006E538);
    countdownSlots = 0;
    D_800B5A54 = 12;
    slotCountdowns = 10;
    bonusSlots = 1;
    D_800B5A5D = 0;
    D_800B5A60 = 0x63;
    D_800B5A64 = 0x63;
    D_800B5A7C = 14;
    D_800B5A68 = 0;
    D_800B5A80 = 0xA;
    D_800B5A84 = 1;
    D_800B5A85 = 0;
    D_800B5A88 = 0x63;
    D_800B5A8C = 99;
    D_800B5AE0 = 0;
    D_800B5AE4 = 0;
    D_800B5AF0 = 200.0f;
    D_800B5AF4 = 4;
    D_800B5AF8 = 10;
    D_800B5AFC = 0;
    D_800B5AFD = 0;
    slotCountdownCount = (((Rec_func_800221C4_arg0 *) boss)->mFC);
    carrierChildOffsets = -325.0f;
    D_800B5A48 = 100.0f;
    D_800B5A4C = 150.0f;
    D_800B5A50 = 210.0f;
    D_800B5A6C = 325.0f;
    D_800B5A70 = 100.0f;
    D_800B5A74 = 150.0f;
    D_800B5A78 = 210.0f;
    D_800B5AE8 = 300.0f;
    D_800B5AEC = 100.0f;
    D_800B5B00 = 99;
    D_800B5B04 = 5;
    D_800B5B20 = 5;

    D_800B5AA4 = 11;
    D_800B5B08 = 1;
    D_800B5B0C = 0;
    D_800B5B10 = 0;
    D_800B5B14 = 100.0f;
    D_800B5B18 = 300.0f;
    D_800B5B1C = 4;
    D_800B5B24 = 1;
    D_800B5B25 = 0;
    D_800B5B28 = 0x63;
    D_800B5ACC = 13;
    D_800B5B2C = 99;
D_800B5A90 = 0;
    D_800B5A94 = -325.0f;
    D_800B5A98 = 100.0f;
    D_800B5A9C = 150.0f;
    D_800B5AA0 = 210.0f;
    D_800B5AA8 = 0;
    D_800B5AAC = 0;
    D_800B5AAD = 0;
    D_800B5AB0 = 99;
    D_800B5AB4 = 4;
    D_800B5AB8 = 0;
    D_800B5ABC = 325.0f;
    D_800B5AC0 = 100.0f;
    D_800B5AC4 = 150.0f;
    D_800B5AC8 = 210.0f;
    D_800B5AD0 = 0;
    D_800B5AD4 = 0;
    D_800B5AD5 = 0;
    D_800B5AD8 = 2;
    D_800B5ADC = 4;
}

