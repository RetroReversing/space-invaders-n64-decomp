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

void resetGameStats(void); /* matched callee */
void bindStatTextPointers(void); /* matched callee */
void resetHiScoreState(void); /* matched callee */
M2C_UNK requestStageFlag(M2C_UNK);                     /* extern */
M2C_UNK resetStageTables();                            /* extern */
extern s8 D_80070437;
extern s32 menuEntries;
extern s8 D_8007F0E8;
extern s8 stageRequestFlags;
extern M2C_UNK modeTableDefault;
extern M2C_UNK *activeModeTable;
extern s32 activeModeTableTimer;
extern s32 D_80094814;
extern s32 D_800B4E68;
extern s32 D_800DA150;
extern s32 D_800E5CC0;

/* Resets the mode table, menu entries and stage tables to their defaults, then runs the sub-system init helpers. */ void resetModeState(void) {
    activeModeTable = &modeTableDefault;
    activeModeTableTimer = 0;
    menuEntries = 0;
    D_80094814 = 0;
    D_8007F0E8 = 0;
    stageRequestFlags = 3;
    resetStageTables();
    D_800B4E68 = -1;
    D_800E5CC0 = -1;
    bindStatTextPointers();
    resetGameStats();
    resetHiScoreState();
    requestStageFlag(1);
    requestStageFlag(2);
    D_800DA150 = 0x708;
    D_80070437 = 0;
}

