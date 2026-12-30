#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

void setObjPosition(void *, void *);
void enableObj(void *);
void disableObj(void *);
M2C_UNK setObjMirroredX(void *, M2C_UNK);
s16 getObjMirroredAngle(void *);
void *initStageObjectForMode(M2C_UNK);
void *setupStageObject(M2C_UNK, M2C_UNK);
M2C_UNK resetObjState(void *);
extern M2C_UNK D_8006E538;
extern s8 D_8006E54C;
extern u8 extraLifeSetting;
extern s32 D_800B5A40;
extern f32 carrierChildOffsets;
extern s32 D_800B5A48;
extern f32 D_800B5A4C;
extern f32 D_800B5A50;
extern s32 D_800B5A54;
extern s32 slotCountdowns;
extern s8 bonusSlots;
extern s8 D_800B5A5D;
extern s32 D_800B5A60;
extern s32 D_800B5A64;
extern s32 D_800B5A68;
extern f32 D_800B5A78;
extern s32 D_800B5A70;
extern f32 D_800B5A6C;
extern f32 D_800B5A74;
extern s32 D_800B5A7C;
extern s32 D_800B5A80;
extern s8 D_800B5A84;
extern s8 D_800B5A85;
extern s32 D_800B5A88;
extern s32 D_800B5A8C;
extern s32 D_800B5A90;
extern s32 D_800B5A94;
extern s32 D_800B5A98;
extern f32 D_800B5A9C;
extern f32 D_800B5AA0;
extern s32 D_800B5AA4;
extern s32 D_800B5AA8;
extern s8 D_800B5AAC;
extern s8 D_800B5AAD;
extern s32 D_800B5AB0;
extern s32 D_800B5AB4;
extern s32 D_800B5AB8;
extern s32 D_800B5ABC;
extern s32 D_800B5AC0;
extern f32 D_800B5AC4;
extern f32 D_800B5AC8;
extern s32 D_800B5ACC;
extern s32 D_800B5AD0;
extern s8 D_800B5AD4;
extern s8 D_800B5AD5;
extern s32 D_800B5AD8;
extern s32 D_800B5ADC;
extern s32 slotCountdownCount;

/* Resets a new stage's object and countdown state. Countdown values are longer when the extra-life setting is 2. */ void resetStageVars(void *arg0) {
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;

    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0xFC) = 3;
    M2C_FIELD(arg0, s32 *, 0x104) = 0x3C;
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
    M2C_FIELD(arg0, s8 *, 0x82) = 0;
    M2C_FIELD(arg0, s32 *, 0x118) = 1;
    M2C_FIELD(arg0, s8 *, 0xEC) = 0;
    M2C_FIELD(arg0, s8 *, 0x124) = 1;
    M2C_FIELD(arg0, s32 *, 0xF0) = 0x4B0;
    M2C_FIELD(arg0, s32 *, 0x128) = 4;
    M2C_FIELD(arg0, s8 *, 0x125) = 1;
    M2C_FIELD(arg0, s32 *, 0x12C) = 0;
    M2C_FIELD(arg0, s32 *, 0x164) = 0x186;
    M2C_FIELD(arg0, f32 *, 0x2C) = -300.0f;
    M2C_FIELD(arg0, f32 *, 0x30) = 12000.0f;
    M2C_FIELD(arg0, f32 *, 0xE4) = 300.0f;
    M2C_FIELD(arg0, f32 *, 0xE8) = 300.0f;
    if (extraLifeSetting == 2) {
        M2C_FIELD(arg0, s32 *, 0xF8) = 0x1E;
        M2C_FIELD(arg0, s32 *, 0xF4) = 0x1E;
    } else {
        M2C_FIELD(arg0, s32 *, 0xF8) = 0xF;
        M2C_FIELD(arg0, s32 *, 0xF4) = 0xF;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = initStageObjectForMode(0);
    M2C_FIELD(arg0, M2C_UNK **, 4) = setupStageObject(0, 0);
    M2C_FIELD(arg0, M2C_UNK **, 8) = setupStageObject(0, 1);
    disableObj(M2C_FIELD(arg0, M2C_UNK **, 4));
    disableObj(M2C_FIELD(arg0, M2C_UNK **, 8));
    setObjPosition(M2C_FIELD(arg0, M2C_UNK **, 0), &D_8006E538);
    setObjMirroredX(M2C_FIELD(arg0, M2C_UNK **, 0), -0x4000);
    M2C_FIELD(arg0, s16 *, 0x76) = getObjMirroredAngle(M2C_FIELD(arg0, M2C_UNK **, 0));
    enableObj(M2C_FIELD(arg0, M2C_UNK **, 0));
    resetObjState(M2C_FIELD(arg0, M2C_UNK **, 0));
    slotCountdownCount = M2C_FIELD(arg0, s32 *, 0xFC) + 1;
    D_800B5A54 = 0x10;
    D_8006E54C = 0;
    D_800B5A40 = 0;
    D_800B5A48 = 0;
    carrierChildOffsets = -250.0f;
    D_800B5A4C = 200.0f;
    D_800B5A50 = 100.0f;
    if (extraLifeSetting == 2) {
        slotCountdowns = 0xC;
    } else {
        slotCountdowns = 5;
    }
    bonusSlots = 1;
    D_800B5A60 = 1;
    D_800B5A5D = 0;
    D_800B5A64 = 2;
    D_800B5A68 = 0;
    D_800B5A70 = 0;
    D_800B5A7C = 4;
    D_800B5A6C = 250.0f;
    D_800B5A74 = 200.0f;
    D_800B5A78 = 100.0f;
    if (extraLifeSetting == 2) {
        D_800B5A80 = 0xC;
    } else {
        D_800B5A80 = 5;
    }
    D_800B5A84 = 1;
    D_800B5A85 = 0;
    D_800B5A88 = 0;
    D_800B5A8C = 2;
    D_800B5A90 = 0;
    D_800B5A94 = 0;
    D_800B5A98 = 0;
    D_800B5AA4 = 9;
    D_800B5A9C = 100.0f;
    D_800B5AA0 = 150.0f;
    if (extraLifeSetting == 2) {
        D_800B5AA8 = 6;
    } else {
        D_800B5AA8 = 5;
    }
    D_800B5AAC = 0;
    D_800B5AAD = 0;
    D_800B5AB0 = 0x63;
    D_800B5AB4 = 0x63;
    D_800B5AB8 = 1;
    D_800B5ACC = 9;
    D_800B5ABC = 0;
    D_800B5AC0 = 0;
    D_800B5AD0 = 0;
    D_800B5AD4 = 1;
    D_800B5AD5 = 0;
    D_800B5AD8 = 0x63;
    D_800B5ADC = 0x63;
    D_800B5AC4 = 100.0f;
    D_800B5AC8 = 150.0f;
}


