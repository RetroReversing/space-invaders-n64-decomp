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

/* Steps an active burst particle's animation: counts down its frame timer, and on expiry advances to the next frame and wraps it at the frame count. */ void advanceBurstParticle(void *particle) {
    u16 frame;
    u8 framesLeft;

    if (M2C_FIELD(particle, u16 *, 0) & 1) {
        framesLeft = M2C_FIELD(particle, u8 *, 0x12);
        M2C_FIELD(particle, u8 *, 0x12) = (u8) (framesLeft + 0xFF);
        if (framesLeft == 0) {
            M2C_FIELD(particle, u8 *, 0x12) = (u8) M2C_FIELD(particle, u8 *, 0x13);
            frame = M2C_FIELD(particle, u16 *, 0xA) + 1;
            M2C_FIELD(particle, u16 *, 0xA) = frame;
            if ((u32) ((M2C_FIELD(particle, u16 *, 0xA))) >= (u16) M2C_FIELD(particle, u16 *, 0xC)) {
                M2C_FIELD(particle, u16 *, 0xA) = 0U;
            }
        }
    }
}

