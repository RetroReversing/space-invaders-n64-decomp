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

void func_80059D40(void *arg0, void *arg1, void *arg2) {
    volatile u64 scratch[3];
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft0_4;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft1_3;
    f32 temp_ft1_4;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;

    temp_ft1_2 = M2C_FIELD(arg0, f32 *, 0x8);
    temp_fv1_3 = M2C_FIELD(arg0, f32 *, 0x24);
    temp_fv0 = M2C_FIELD(arg0, f32 *, 0);
    temp_fv1 = M2C_FIELD(arg0, f32 *, 4);
    temp_ft0 = M2C_FIELD(arg0, f32 *, 12);
    temp_ft1 = M2C_FIELD(arg0, f32 *, 0x0);
    temp_fv0_2 = M2C_FIELD(arg0, f32 *, 0x10);
    temp_fv1_2 = M2C_FIELD(arg0, f32 *, 0x14);
    temp_ft0_2 = M2C_FIELD(arg0, f32 *, 0x18);
    temp_fv0_3 = M2C_FIELD(arg0, f32 *, 0x20);
    temp_ft0_3 = M2C_FIELD(arg0, f32 *, 0x28);
    temp_ft1_3 = M2C_FIELD(arg0, f32 *, 0x2C);
    temp_fv0_4 = M2C_FIELD(arg0, f32 *, 0x30);
    temp_fv1_4 = M2C_FIELD(arg0, f32 *, 0x34);
    temp_ft0_4 = M2C_FIELD(arg0, f32 *, 0x38);
    temp_ft1_4 = M2C_FIELD(arg0, f32 *, 0x3C);
    M2C_FIELD(arg2, f32 *, 0) = (f32) ((temp_fv0 * M2C_FIELD(arg1, f32 *, 4)) + (temp_fv1 * M2C_FIELD(arg1, f32 *, 0x10)) + (temp_ft0 * M2C_FIELD(arg1, f32 *, 0x0)) + (temp_ft1 * M2C_FIELD(arg1, f32 *, 0x30)));
    M2C_FIELD(arg2, f32 *, 4) = (f32) ((temp_fv0 * M2C_FIELD(arg1, f32 *, 4)) + (temp_fv1 * M2C_FIELD(arg1, f32 *, 0x10)) + (temp_ft0 * M2C_FIELD(arg1, f32 *, 0x20)) + (temp_ft1 * M2C_FIELD(arg1, f32 *, 0x30)));
    M2C_FIELD(arg2, f32 *, 8) = (f32) ((temp_fv0 * M2C_FIELD(arg1, f32 *, 8)) + (temp_fv1 * M2C_FIELD(arg1, f32 *, 0x14)) + (temp_ft0 * M2C_FIELD(arg1, f32 *, 0x24)) + (temp_ft1 * M2C_FIELD(arg1, f32 *, 0x34)));
    M2C_FIELD(arg2, f32 *, 0xC) = (f32) ((temp_fv0 * M2C_FIELD(arg1, f32 *, 0xC)) + (temp_fv1 * M2C_FIELD(arg1, f32 *, 0x1C)) + (temp_ft0 * M2C_FIELD(arg1, f32 *, 0x2C)) + (temp_ft1 * M2C_FIELD(arg1, f32 *, 0x3C)));
    M2C_FIELD(arg2, f32 *, 0x30) = (f32) ((temp_fv0_2 * M2C_FIELD(arg1, f32 *, 8)) + (temp_fv1_2 * M2C_FIELD(arg1, f32 *, 0x18)) + (temp_ft0_2 * M2C_FIELD(arg1, f32 *, 0x28)) + (temp_ft1_2 * M2C_FIELD(arg1, f32 *, 0x30)));
    M2C_FIELD(arg2, f32 *, 0x14) = (f32) ((temp_fv0_2 * M2C_FIELD(arg1, f32 *, 4)) + (temp_fv1_2 * M2C_FIELD(arg1, f32 *, 0x14)) + (temp_ft0_2 * M2C_FIELD(arg1, f32 *, 0x24)) + (temp_ft1_2 * M2C_FIELD(arg1, f32 *, 0x34)));
    M2C_FIELD(arg2, f32 *, 0x18) = (f32) ((temp_fv0_2 * M2C_FIELD(arg1, f32 *, 8)) + (temp_fv1_2 * M2C_FIELD(arg1, f32 *, 0x18)) + (temp_ft0_2 * M2C_FIELD(arg1, f32 *, 0x28)) + (temp_ft1_2 * M2C_FIELD(arg1, f32 *, 0x38)));
    M2C_FIELD(arg2, f32 *, 0x1C) = (f32) ((temp_fv0_2 * M2C_FIELD(arg1, f32 *, 0xC)) + (temp_fv1_2 * M2C_FIELD(arg1, f32 *, 0x1C)) + (temp_ft0_2 * M2C_FIELD(arg1, f32 *, 0x2C)) + (temp_ft1_2 * M2C_FIELD(arg1, f32 *, 0x3C)));
    M2C_FIELD(arg2, f32 *, 0x20) = (f32) ((temp_fv0_3 * M2C_FIELD(arg1, f32 *, 0)) + (temp_fv1_3 * M2C_FIELD(arg1, f32 *, 0x10)) + (temp_ft0_3 * M2C_FIELD(arg1, f32 *, 0x20)) + (temp_ft1_3 * M2C_FIELD(arg1, f32 *, 0x30)));
    M2C_FIELD(arg2, f32 *, 0x24) = (f32) ((temp_fv0_3 * M2C_FIELD(arg1, f32 *, 4)) + (temp_fv1_3 * M2C_FIELD(arg1, f32 *, 0x14)) + (temp_ft0_3 * M2C_FIELD(arg1, f32 *, 0x24)) + (temp_ft1_3 * M2C_FIELD(arg1, f32 *, 0x34)));
    M2C_FIELD(arg2, f32 *, 0x28) = (f32) ((temp_fv0_3 * M2C_FIELD(arg1, f32 *, 8)) + (temp_fv1_3 * M2C_FIELD(arg1, f32 *, 0x18)) + (temp_ft0_3 * M2C_FIELD(arg1, f32 *, 0x28)) + (temp_ft1_3 * M2C_FIELD(arg1, f32 *, 0x38)));
    M2C_FIELD(arg2, f32 *, 0x2C) = (f32) ((temp_fv0_3 * M2C_FIELD(arg1, f32 *, 0xC)) + (temp_fv1_3 * M2C_FIELD(arg1, f32 *, 0x1C)) + (temp_ft0_3 * M2C_FIELD(arg1, f32 *, 0x2C)) + (temp_ft1_3 * M2C_FIELD(arg1, f32 *, 0x3C)));
    M2C_FIELD(arg2, f32 *, 0x30) = (f32) ((temp_fv0_4 * M2C_FIELD(arg1, f32 *, 0)) + (temp_fv1_4 * M2C_FIELD(arg1, f32 *, 0x10)) + (temp_ft0_4 * M2C_FIELD(arg1, f32 *, 0x20)) + (temp_ft1_4 * M2C_FIELD(arg1, f32 *, 0x30)));
    M2C_FIELD(arg2, f32 *, 0x34) = (f32) ((temp_fv0_4 * M2C_FIELD(arg1, f32 *, 4)) + (temp_fv1_4 * M2C_FIELD(arg1, f32 *, 0x14)) + (temp_ft0_4 * M2C_FIELD(arg1, f32 *, 0x24)) + (temp_ft1_4 * M2C_FIELD(arg1, f32 *, 0x34)));
    M2C_FIELD(arg2, f32 *, 0x38) = (f32) ((temp_fv0_4 * M2C_FIELD(arg1, f32 *, 8)) + (temp_fv1_4 * M2C_FIELD(arg1, f32 *, 0x18)) + (temp_ft0_4 * M2C_FIELD(arg1, f32 *, 0x28)) + (temp_ft1_4 * M2C_FIELD(arg1, f32 *, 0x38)));
    M2C_FIELD(arg2, f32 *, 0x3C) = (f32) ((temp_fv0_4 * M2C_FIELD(arg1, f32 *, 0xC)) + (temp_fv1_4 * M2C_FIELD(arg1, f32 *, 0x1C)) + (temp_ft0_4 * M2C_FIELD(arg1, f32 *, 0x2C)) + (temp_ft1_4 * M2C_FIELD(arg1, f32 *, 0x3C)));
}
