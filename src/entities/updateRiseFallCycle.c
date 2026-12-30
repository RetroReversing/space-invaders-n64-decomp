#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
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

u32 randomU32(void);

/* Drives a rise-hold-fall cycle for one object. Offsets: 0x70 active flag, 0x78 phase
 * (0 rise, 1 hold, 2 fall), 0x4C height, 0x7C hold frames, 0x74 idle frames. While idle,
 * every 180 frames there is a 25% chance to start a new cycle. */
void updateRiseFallCycle(void *arg0) {
    f32 riseHeight;
    f32 fallHeight;
    s32 phase;
    u32 holdFrames;
    u32 idleFrames;

    if (M2C_FIELD(arg0, s32 *, 0x70) == 1) {
        phase = M2C_FIELD(arg0, s32 *, 0x78);
        if (phase == 0) {
            riseHeight = M2C_FIELD(arg0, f32 *, 0x4C) + 50.0f;
            M2C_FIELD(arg0, f32 *, 0x4C) = riseHeight;
            if (riseHeight > 1200.0f) {
                M2C_FIELD(arg0, f32 *, 0x4C) = 1200.0f;
                M2C_FIELD(arg0, s32 *, 0x78) = 1;
            }
        } else if (phase == 1) {
            holdFrames = M2C_FIELD(arg0, u32 *, 0x7C) + 1;
            M2C_FIELD(arg0, u32 *, 0x7C) = holdFrames;
            if (holdFrames >= 0x1EU) {
                M2C_FIELD(arg0, u32 *, 0x7C) = 0U;
                M2C_FIELD(arg0, s32 *, 0x78) = 2;
            }
        } else {
            fallHeight = M2C_FIELD(arg0, f32 *, 0x4C) - 50.0f;
            M2C_FIELD(arg0, f32 *, 0x4C) = fallHeight;
            if (fallHeight < 0.0f) {
                M2C_FIELD(arg0, f32 *, 0x4C) = 0.0f;
                M2C_FIELD(arg0, s32 *, 0x70) = 0;
            }
        }
    } else {
        idleFrames = M2C_FIELD(arg0, u32 *, 0x74) + 1;
        M2C_FIELD(arg0, u32 *, 0x74) = idleFrames;
        if (idleFrames >= 0xB4U) {
            if ((u32) (randomU32() % 100) < 0x19U) {
                M2C_FIELD(arg0, s32 *, 0x70) = 1;
                M2C_FIELD(arg0, s32 *, 0x78) = 0;
            }
            M2C_FIELD(arg0, u32 *, 0x74) = 0U;
        }
    }
}

