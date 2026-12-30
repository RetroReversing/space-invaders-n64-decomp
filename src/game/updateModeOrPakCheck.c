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

M2C_UNK pollPadPorts();                            /* extern */
s32 runModeTable();                                /* extern */
s32 runControllerPakCheck();                                /* extern */
extern u8 pakCheckPending;

/* Per-frame driver: polls pads, runs the controller pak check while pakCheckPending is set, otherwise runs one step of the mode table. */ s32 updateModeOrPakCheck(void) {
    pollPadPorts();
    if (pakCheckPending == 0) {
        return runModeTable() & 0xFF;
    }
    if (runControllerPakCheck() & 0xFF) {
        pakCheckPending = 0;
    }
    return 0;
}

