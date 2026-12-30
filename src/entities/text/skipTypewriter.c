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

void pollPadPorts(void); /* matched callee */
M2C_UNK soundCommand(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern void *typewriterState;
extern s8 typewriterDone;
extern u8 typewriterScreen;

/* Skips the typewriter text to its finished state, plays the two confirm sounds, and keeps ticking until the text state stops being busy. */ void skipTypewriter(void) {
    typewriterDone = 1;
    typewriterScreen = 0xFF;
    soundCommand(0x3E8, 3, 0, 0, 0);
    soundCommand(0x3EC, 1, 0, 0, 0);
    if (M2C_FIELD(typewriterState, s32 *, 0x28) & M2C_FIELD(typewriterState, s32 *, 0x20)) {
        do {
            pollPadPorts();
        } while (M2C_FIELD(typewriterState, s32 *, 0x28) & M2C_FIELD(typewriterState, s32 *, 0x20));
    }
}

