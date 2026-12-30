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

void flushDrawQueues(void); /* matched callee */
void resetDrawRecords(void); /* matched callee */
void tickBurstEffects(void); /* matched callee */
void selectGfxDlBuffers(void); /* matched callee */
M2C_UNK setCameraLookAt(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK runMainGameFrame();                            /* extern */
M2C_UNK resetPrimSlots();                            /* extern */
extern M2C_UNK cameraEye;
extern M2C_UNK cameraTarget;
extern u8 gStageResetFlag;

/* Resets the stage view: if no stage reset is pending, clears the prim slots and runs the normal stage setup, otherwise runs the reset path; then points the camera from cameraEye at cameraTarget */ void resetStageView(void) {
    selectGfxDlBuffers();
    if (gStageResetFlag == 0) {
        resetPrimSlots();
    }
    runMainGameFrame();
    if (gStageResetFlag == 0) {
        tickBurstEffects();
        flushDrawQueues();
    } else {
        resetDrawRecords();
    }
    setCameraLookAt(&cameraEye, &cameraTarget);
}

