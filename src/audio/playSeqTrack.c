#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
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

extern s16 objAngleOffset;
extern u8 objMirrorFlag;
void rotateVecY(void *arg0, s16 arg1);
M2C_UNK func_8000E128(void *, void *, u8, s32);     /* extern */
extern f32 D_8006E270;
extern M2C_UNK D_800AC8A0;
extern f32 D_800AC8A4;
extern f32 D_800AC8A8;
extern u16 D_800AC8AC;

/* Advances a sequence track by a time step, optionally restarting it from new sequence data. Returns the track's current value, or NULL until the next step is due. */ /* Advances a sequence track by dt; when newData is given it restarts the track from that data first. Returns the current position value, or NULL when the track has not reached its next step yet. */ M2C_UNK *playSeqTrack(void *arg0, void *arg1, f32 arg2, s32 arg3) {
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv0_3;
    s16 var_a1;
    s32 temp_s6;
    s32 temp_v0;
    s32 var_v0;
    s32 var_v0_3;
    u16 *var_a0;
    u16 temp_v0_6;
    u16 temp_v0_7;
    u16 temp_v1;
    u16 var_v0_5;
    u32 temp_v0_2;
    u32 temp_v0_3;
    u32 temp_v0_5;
    u32 var_v0_2;
    u32 var_v0_4;
    void *temp_a0;
    
    f32 *p_ret;
    u16 *p_ang;
    void *temp_s0;
    void *temp_v0_4;

    temp_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x3C);
    if (M2C_FIELD(arg0, s32 *, 0) == 1) {
        M2C_FIELD(&D_800AC8A0, f32 *, 0) = 0.0f;
        D_800AC8A4 = 0.0f;
        M2C_FIELD(&D_800AC8A0, f32 *, 8) = 0.0f;
        D_800AC8AC = 0;
        M2C_FIELD(&D_800AC8A0, u16 *, 0xE) = 0U;
        if (M2C_FIELD(arg0, s32 *, 4) & 0x2000) {
            M2C_FIELD(temp_s0, u16 *, 0x6E) = (u16) M2C_FIELD(temp_s0, u16 *, 0xDA);
            M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & ~0x2000);
        }
        if (arg3 & 2) {
            if (arg1 != NULL) {
                M2C_FIELD(&D_800AC8A0, f32 *, 0) = (f32) M2C_FIELD(temp_s0, f32 *, 0x20);
                M2C_FIELD(&D_800AC8A0, f32 *, 8) = (f32) M2C_FIELD(temp_s0, f32 *, 0x28);
                M2C_FIELD(temp_s0, f32 *, 0x20) = 0.0f;
                M2C_FIELD(temp_s0, f32 *, 0x24) = 0.0f;
                M2C_FIELD(temp_s0, f32 *, 0x28) = 0.0f;
                temp_v0 = M2C_FIELD(arg1, s32 *, 4);
                M2C_FIELD(temp_s0, s32 *, 4) = temp_v0;
                M2C_FIELD(temp_s0, u32 *, 8) = M2C_FIELD(arg1, u16 *, 0) * temp_v0;
                M2C_FIELD(temp_s0, u32 *, 0) = 0U;
                M2C_FIELD(temp_s0, u32 *, 0xC) = 0U;
                M2C_FIELD(temp_s0, u16 *, 0x1C) = (u16) (M2C_FIELD(temp_s0, u16 *, 0x1C) & 0x21);

                M2C_FIELD(temp_s0, u8 *, 0x4C) = (u8) ((u8) M2C_FIELD(arg1, u8 *, 2) >> 4);
                M2C_FIELD(temp_s0, u8 *, 0x4D) = (u8) M2C_FIELD(arg1, u8 *, 8);
                temp_v0_2 = (u32) (M2C_FIELD(arg1, u16 *, 0xA) & 0x7C0) >> 6;
                M2C_FIELD(temp_s0, u32 *, 0x14) = temp_v0_2;
                M2C_FIELD(temp_s0, u8 *, 0x4E) = (u8) temp_v0_2;
                temp_v0_3 = M2C_FIELD(arg1, u16 *, 0xA) & 0x3F;
                M2C_FIELD(temp_s0, u32 *, 0x18) = temp_v0_3;
                M2C_FIELD(temp_s0, u8 *, 0x4F) = (u8) temp_v0_3;
                if (M2C_FIELD(temp_s0, u8 *, 0x4C) == 2) {
                    M2C_FIELD(temp_s0, u32 *, 0x14) = (u32) (M2C_FIELD(temp_s0, u32 *, 0x14) + ((u32) (M2C_FIELD(arg1, u16 *, 0xE) & 0x7C0) >> 6));
                    M2C_FIELD(temp_s0, u32 *, 0x18) = (u32) (M2C_FIELD(temp_s0, u32 *, 0x18) + (M2C_FIELD(arg1, u16 *, 0xE) & 0x3F));
                }
                M2C_FIELD(temp_s0, M2C_UNK **, 0x10) = arg1 + ((M2C_FIELD(arg1, u8 *, 2) & 0xF) * 4);
                temp_v0_4 = M2C_FIELD(temp_s0, M2C_UNK **, 0x10);
                M2C_FIELD(temp_s0, f32 *, 0x5C) = (f32) ((f32) M2C_FIELD(temp_v0_4, s16 *, 2) * 0.125f);
                M2C_FIELD(&D_800AC8A0, u16 *, 0xE) = (u16) M2C_FIELD(temp_v0_4, u16 *, 6);
                temp_a0 = temp_v0_4 + 8;
                if (M2C_FIELD(temp_v0_4, u16 *, 0) & 1) {
                    M2C_FIELD(temp_s0, u16 *, 0x1C) = (u16) (M2C_FIELD(temp_s0, u16 *, 0x1C) | 0x10);
                }
                M2C_FIELD(arg0, M2C_UNK **, 0xA0) = temp_a0;
                M2C_FIELD(arg0, s32 *, 0xA4) = (s32) (arg3 | (M2C_FIELD(temp_s0, u16 *, 0x1C) & 0x10));
                func_8000E128(temp_a0, temp_s0 + 0x60, M2C_FIELD(temp_s0, u8 *, 0x4D), (arg3 | (M2C_FIELD(temp_s0, u8 *, 0x1D) & 0x10)) & 0xFF);
                if (M2C_FIELD(temp_s0, u8 *, 0x4C) == 2) {
                    if (M2C_FIELD(temp_s0, u16 *, 0x1C) & 0x10) {
                        var_v0 = M2C_FIELD(temp_s0, u8 *, 0x4F) * 4;
                    }
 else {
                        var_v0 = M2C_FIELD(temp_s0, u8 *, 0x4E) * 4;
                    }
                    temp_v0_4 += var_v0;
                    if (arg3 & 8) {
                        var_fv0 = -((f32) M2C_FIELD(temp_v0_4, s16 *, 0) * 0.125f);
                    }
 else {
                        var_fv0 = (f32) M2C_FIELD(temp_v0_4, s16 *, 0) * 0.125f;
                    }
                    M2C_FIELD(temp_s0, f32 *, 0x50) = var_fv0;
                    M2C_FIELD(temp_s0, f32 *, 0x54) = (f32) ((f32) M2C_FIELD(temp_v0_4, s16 *, 2) * 0.125f);
                    M2C_FIELD(temp_s0, f32 *, 0x58) = (f32) ((f32) M2C_FIELD(temp_v0_4, s16 *, 4) * 0.125f);
                }
                M2C_FIELD(temp_s0, u32 *, 0xC) = (u32) (M2C_FIELD(temp_s0, u32 *, 0xC) + M2C_FIELD(temp_s0, s32 *, 4));
                if (M2C_FIELD(temp_s0, u16 *, 0x1C) & 0x10)
                {
                  M2C_FIELD(temp_s0, M2C_UNK **, 0x10) = (void *) ((s8 *)M2C_FIELD(temp_s0, M2C_UNK **, 0x10) + (M2C_FIELD(temp_s0, u32 *, 0x18) * 4));
                }
                else
                {
                  M2C_FIELD(temp_s0, M2C_UNK **, 0x10) = (void *) ((s8 *)M2C_FIELD(temp_s0, M2C_UNK **, 0x10) + (M2C_FIELD(temp_s0, u32 *, 0x14) * 4));
                }
                goto block_40;
            }
            goto block_22;
        }
        temp_v0_5 = M2C_FIELD(temp_s0, u32 *, 0) + (s32) (arg2 * D_8006E270);
        M2C_FIELD(temp_s0, u32 *, 0) = temp_v0_5;
        if (temp_v0_5 >= (u32) M2C_FIELD(temp_s0, u32 *, 8)) {
block_22:
    return NULL;
        }
        temp_v0_4 = M2C_FIELD(temp_s0, M2C_UNK **, 0x10);
        temp_v0_6 = (M2C_FIELD(&D_800AC8A0, u16 *, 0xE) | M2C_FIELD(temp_v0_4, u16 *, 6)) & 0xFF00;
        M2C_FIELD(&D_800AC8A0, u16 *, 0xE) = temp_v0_6;
        M2C_FIELD(&D_800AC8A0, u16 *, 0xE) = (u16) (temp_v0_6 | M2C_FIELD(temp_v0_4, u8 *, 7));
        if ((u32) M2C_FIELD(temp_s0, u32 *, 0) >= (u32) M2C_FIELD(temp_s0, u32 *, 0xC)) {
            temp_s6 = arg3 & 8;
            p_ret = (f32 *)&D_800AC8A0;
            
            do {
                temp_v0_4 = M2C_FIELD(temp_s0, M2C_UNK **, 0x10);
                if (temp_s6 != 0) {
                    *p_ret -= (f32) M2C_FIELD(temp_v0_4, s16 *, 0) * 0.00390625f;
                } else {
                    *p_ret += (f32) M2C_FIELD(temp_v0_4, s16 *, 0) * 0.00390625f;
                }
                M2C_FIELD(temp_s0, f32 *, 0x5C) = (f32) (M2C_FIELD(temp_s0, f32 *, 0x5C) + ((f32) M2C_FIELD(temp_v0_4, s16 *, 2) * 0.00390625f));
                temp_a0 = temp_v0_4 + 8;
                M2C_FIELD(((s8 *)&D_800AC8A0 + 8), f32 *, 0) = (f32) (M2C_FIELD(((s8 *)&D_800AC8A0 + 8), f32 *, 0) + ((f32) M2C_FIELD(temp_v0_4, s16 *, 4) * 0.00390625f));
                M2C_FIELD(arg0, M2C_UNK **, 0xA0) = temp_a0;
                M2C_FIELD(arg0, s32 *, 0xA4) = (s32) (arg3 | (M2C_FIELD(temp_s0, u16 *, 0x1C) & 0x10));
                func_8000E128(temp_a0, temp_s0 + 0x60, M2C_FIELD(temp_s0, u8 *, 0x4D), (arg3 | (M2C_FIELD(temp_s0, u8 *, 0x1D) & 0x10)) & 0xFF);
                temp_v0_7 = (M2C_FIELD(((s8 *)&D_800AC8A0 + 8), u16 *, 6) | M2C_FIELD(temp_v0_4, u16 *, 6)) & 0xFF00;
                M2C_FIELD(((s8 *)&D_800AC8A0 + 8), u16 *, 6) = temp_v0_7;
                M2C_FIELD(((s8 *)&D_800AC8A0 + 8), u16 *, 6) = (u16) (temp_v0_7 | M2C_FIELD(temp_v0_4, u8 *, 7));
                if (M2C_FIELD(temp_s0, u8 *, 0x4C) == 2) {
                    if (M2C_FIELD(temp_s0, u16 *, 0x1C) & 0x10) {
                        var_v0_3 = M2C_FIELD(temp_s0, u8 *, 0x4F) * 4;
                    }
 else {
                        var_v0_3 = M2C_FIELD(temp_s0, u8 *, 0x4E) * 4;
                    }
                    temp_v0_4 = temp_v0_4 + var_v0_3;
                    if (temp_s6 != 0) {
                        M2C_FIELD(temp_s0, f32 *, 0x50) -= (f32) M2C_FIELD(temp_v0_4, s16 *, 0) * 0.00390625f;
                    } else {
                        M2C_FIELD(temp_s0, f32 *, 0x50) += (f32) M2C_FIELD(temp_v0_4, s16 *, 0) * 0.00390625f;
                    }
                    M2C_FIELD(temp_s0, f32 *, 0x54) = (f32) (M2C_FIELD(temp_s0, f32 *, 0x54) + ((f32) M2C_FIELD(temp_v0_4, s16 *, 2) * 0.00390625f));
                    M2C_FIELD(temp_s0, f32 *, 0x58) = (f32) (M2C_FIELD(temp_s0, f32 *, 0x58) + ((f32) M2C_FIELD(temp_v0_4, s16 *, 4) * 0.00390625f));
                }
                M2C_FIELD(temp_s0, u32 *, 0xC) = (u32) (M2C_FIELD(temp_s0, u32 *, 0xC) + M2C_FIELD(temp_s0, s32 *, 4));
                if (M2C_FIELD(temp_s0, u16 *, 0x1C) & 0x10)
                {
                  M2C_FIELD(temp_s0, M2C_UNK **, 0x10) = (void *) ((s8 *)M2C_FIELD(temp_s0, M2C_UNK **, 0x10) + (M2C_FIELD(temp_s0, u32 *, 0x18) * 4));
                }
                else
                {
                  M2C_FIELD(temp_s0, M2C_UNK **, 0x10) = (void *) ((s8 *)M2C_FIELD(temp_s0, M2C_UNK **, 0x10) + (M2C_FIELD(temp_s0, u32 *, 0x14) * 4));
                }
            } while ((u32) M2C_FIELD(temp_s0, u32 *, 0) >= (u32) M2C_FIELD(temp_s0, u32 *, 0xC));
        }
block_40:
        if ((u32) M2C_FIELD(temp_s0, u32 *, 0xC) >= (u32) M2C_FIELD(temp_s0, u32 *, 8)) {
            temp_v0_4 = M2C_FIELD(temp_s0, M2C_UNK **, 0x10);
            if (arg3 & 8) {
                var_fv0_3 = -((f32) M2C_FIELD(temp_v0_4, s16 *, 0) * 0.00390625f);
            }
 else {
                var_fv0_3 = (f32) M2C_FIELD(temp_v0_4, s16 *, 0) * 0.00390625f;
            }
            M2C_FIELD(temp_s0, f32 *, 0x20) = var_fv0_3;
            M2C_FIELD(temp_s0, f32 *, 0x24) = (f32) ((f32) M2C_FIELD(temp_v0_4, s16 *, 2) * 0.00390625f);
            M2C_FIELD(temp_s0, f32 *, 0x28) = (f32) ((f32) M2C_FIELD(temp_v0_4, s16 *, 4) * 0.00390625f);
        }
        p_ang = &D_800AC8AC;
        temp_v1 = M2C_FIELD(temp_s0, u16 *, 0x62);
        *p_ang = temp_v1;
        if ((u8) objMirrorFlag == 0) {
            *p_ang = temp_v1 - objAngleOffset;
            rotateVecY((s8 *)p_ang - 0xC, objAngleOffset);
        } else {
            *p_ang = objAngleOffset - temp_v1;
            rotateVecY((s8 *)p_ang - 0xC, -objAngleOffset);
        }

        if (M2C_FIELD(arg0, s32 *, 4) & 8) {
            M2C_FIELD(&D_800AC8A0, f32 *, 0) = (f32) (M2C_FIELD(&D_800AC8A0, f32 *, 0) * M2C_FIELD(arg0, f32 *, 0x20));
            D_800AC8A4 *= M2C_FIELD(arg0, f32 *, 0x24);
            D_800AC8A8 *= M2C_FIELD(arg0, f32 *, 0x28);
        }
        return &D_800AC8A0;
    }
goto block_22;
}

