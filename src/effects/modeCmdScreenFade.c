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

M2C_UNK startScreenFade(u8, s16);                     /* extern */
extern s8 D_80070445;
extern s16 fadeFrames;

/* Mode table command 0x06: starts a screen fade using the entry's frame count and fade type. */ void modeCmdScreenFade(void *entry) {
    s32 frames;

    if (M2C_FIELD(entry, s32 *, 0xC) == 2) {
        D_80070445 = 1;
    }
    frames = M2C_FIELD(entry, s32 *, 4);
    fadeFrames = (s16) frames;
    startScreenFade(M2C_FIELD(entry, u8 *, 0xF), (s16) frames);
}

