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

void setObjPosition(void *, void *); /* matched callee */
s32 randomU32();                                /* extern */

/* Entry animation for an alien group: parks the aliens offscreen on the first call, then launches each one at a random time or once the timer passes 61 frames and lowers it into place. */ void updateAlienEntryTimed(void *group) {
    s32 sp10[6];
    f32 newY;
    s32 i;
    void *alien;

    if (M2C_FIELD(group, f32 *, 0x58) == 0.0f) {
        i = 0;
        if (M2C_FIELD(group, s32 *, 0x20) > 0) {
            do {
                alien = *(s32 *)((i * 4) + M2C_FIELD(group, s32 *, 0x28));
                if ((alien != NULL) && ((u32) (M2C_FIELD(alien, u8 *, 0x14) - 3) < 6U)) {
                    M2C_FIELD(alien, f32 *, 0x10) = -3600.0f;
                    M2C_FIELD(alien, f32 *, 8) = (f32) (M2C_FIELD(group, f32 *, 8) + (f32) (M2C_FIELD(alien, s32 *, 0x3C) * M2C_FIELD(group, s32 *, 0x84)) + M2C_FIELD(alien, f32 *, 0x44));
                    M2C_FIELD(alien, f32 *, 0xC) = (f32) (M2C_FIELD(group, f32 *, 0xC) + (f32) (M2C_FIELD(alien, s32 *, 0x40) * M2C_FIELD(group, s32 *, 0x88)) + M2C_FIELD(alien, f32 *, 0x48));
                    setObjPosition(M2C_FIELD(alien, M2C_UNK **, 4), alien + 8);
                }
                i += 1;
            } while (i < M2C_FIELD(group, s32 *, 0x20));
        }
        M2C_FIELD(group, s32 *, 0x70) = 0;
        M2C_FIELD(group, s32 *, 0x74) = 0;
        M2C_FIELD(group, f32 *, 0x5C) = 60.0f;
        M2C_FIELD(group, f32 *, 0x58) = 1.0f;
    }
    i = 0;
    if (M2C_FIELD(group, s32 *, 0x20) > 0) {
        do {
            alien = *(s32 *)((i * 4) + M2C_FIELD(group, s32 *, 0x28));
            if ((alien != NULL) && ((u32) (M2C_FIELD(alien, u8 *, 0x14) - 3) < 6U)) {
                if (M2C_FIELD(alien, s32 *, 0x80) == 0) {
                    if (M2C_FIELD(group, s32 *, 0x70) >= 0x3D) {
                        M2C_FIELD(alien, s32 *, 0x80) = 1;
                    } else if (!(randomU32() & 7)) {
                        M2C_FIELD(alien, s32 *, 0x80) = 1;
                    }
                    goto block_20;
                }
                newY = M2C_FIELD(alien, f32 *, 0x10) + M2C_FIELD(group, f32 *, 0x5C);
                M2C_FIELD(alien, f32 *, 0x10) = newY;
                if (newY > 0.0f) {
                    M2C_FIELD(alien, f32 *, 0x10) = 0.0f;
                } else {
block_20:
                    M2C_FIELD(group, s32 *, 0x74) = (s32) (M2C_FIELD(group, s32 *, 0x74) + 1);
                }
                setObjPosition(M2C_FIELD(alien, M2C_UNK **, 4), alien + 8);
            }
            i += 1;
        } while (i < M2C_FIELD(group, s32 *, 0x20));
    }
    i = 0;
    if (M2C_FIELD(group, s32 *, 0x74) == 0) {
        M2C_FIELD(group, s8 *, 0x2C) = 1;
        M2C_FIELD(group, s32 *, 0x70) = 0;
        if (M2C_FIELD(group, s32 *, 0x20) > 0) {
loop_25:
            alien = *(s32 *)((i * 4) + M2C_FIELD(group, s32 *, 0x28));
            if ((alien != NULL) && ((u32) (M2C_FIELD(alien, u8 *, 0x14) - 3) < 6U)) {
                M2C_FIELD(alien, s32 *, 0x80) = 0;
            }
            i += 1;
            if (i < M2C_FIELD(group, s32 *, 0x20)) {
                goto loop_25;
            }
        }
    } else {
        M2C_FIELD(group, s32 *, 0x74) = 0;
        M2C_FIELD(group, s32 *, 0x70) = (s32) (M2C_FIELD(group, s32 *, 0x70) + 1);
    }
}


