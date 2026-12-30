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

void setStageSlot(s32, s32, s32); /* matched callee */
M2C_UNK clearAlienGrid();                            /* extern */
M2C_UNK clearMovingObjs();                            /* extern */
M2C_UNK clearHudGroup(M2C_UNK);                     /* extern */
M2C_UNK freeUfoSlots();                            /* extern */
M2C_UNK requestStageFlag(M2C_UNK);                     /* extern */
extern s8 gStageResetFlag;

/* Sets gStageResetFlag and resets the alien grid, the stage helpers, the four slot states 0 to 3, and the two shared timers before the next stage starts. */ void resetStageState(void) {
    gStageResetFlag = 1;
    clearAlienGrid();
    freeUfoSlots();
    clearMovingObjs();
    clearHudGroup(0);
    clearHudGroup(1);
    clearHudGroup(2);
    clearHudGroup(3);
    setStageSlot(0, 0, 0);
    setStageSlot(1, 0, 0);
    requestStageFlag(1);
    requestStageFlag(2);
}

