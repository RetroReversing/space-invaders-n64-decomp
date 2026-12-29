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

extern M2C_UNK D_8009489E;
extern M2C_UNK D_800948A8;

s16 atan2Angle(f32 arg0, f32 arg1) {
    f32 temp_ft1;
    f32 var_fa0;
    f32 var_fa1;
    s16 var_v0;
    s16 var_v0_2;
    s16 var_v0_3;
    s32 var_t1;
    s32 var_t2;
    s32 var_t3;

    var_fa0 = arg0;
    var_fa1 = arg1;

    if (!(M2C_BITWISE(s32, var_fa1) & 0x7FFFFFFF)) {
        var_v0_2 = -0x4000;

        return var_v0_2;
    }
    var_t2 = 0;
    if (M2C_BITWISE(s32, var_fa0) < 0) {
        var_fa0 = fabsf(var_fa0);

    }
    var_t1 = 0;
    if (M2C_BITWISE(s32, var_fa1) < 0) {
        var_fa1 = fabsf(var_fa1);
        var_t2 += 1;
        var_t1 = -0x8000;
    }
    var_t3 = 0;
    if (!(var_fa0 < var_fa1)) {
        var_t3 = -1;
        temp_ft1 = var_fa1;
        var_fa1 = var_fa0;
        var_fa0 = temp_ft1;
    }
    var_v0_3 = *((M2C_UNK *)((s8 *)&D_800948A8 + ((s32) (2048.0f * (var_fa0 / var_fa1)) * 2)));
    if (var_t3 != 0) {
        var_v0_3 = 0x4000 - var_v0_3;
    }
    var_v0 = var_v0_3 + var_t1;
    if (var_t2 != 0) {
        var_v0 = -var_v0;
    }
    return var_v0;
}
