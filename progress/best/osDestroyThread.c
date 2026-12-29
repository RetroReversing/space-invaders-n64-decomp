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

void __osDequeueThread(void **, void *); /* matched callee */
M2C_UNK __osRestoreInt(s32);                        /* extern */
M2C_UNK func_800626AC(void);                      /* extern */
s32 func_80062840();                                /* extern */
extern void *D_8009595C;
extern void *D_80095960;

void osDestroyThread(void *arg0) {
    s32 temp_s1;
    void *temp_v0;
    void *var_a0;
    void *var_s0;

    var_s0 = arg0;
    temp_s1 = func_80062840();
    if (var_s0 == NULL) {
        var_s0 = D_80095960;
    } else if (M2C_FIELD(var_s0, u16 *, 0x10) != 1) {
        __osDequeueThread(M2C_FIELD(var_s0, void ***, 8), var_s0);
    }
    var_a0 = D_8009595C;
    if (D_8009595C == var_s0) {
        D_8009595C = M2C_FIELD(var_s0, M2C_UNK **, 0xC);
    } else if (M2C_FIELD(var_a0, s32 *, 4) != -1) {
loop_9:
        temp_v0 = M2C_FIELD(var_a0, M2C_UNK **, 0xC);
        if (temp_v0 != var_s0) {
            var_a0 = temp_v0;
            if (M2C_FIELD(var_a0, s32 *, 4) != -1) {
                goto loop_9;
            }
        } else {
            M2C_FIELD(var_a0, M2C_UNK **, 0xC) = (void *) M2C_FIELD(var_s0, M2C_UNK **, 0xC);
        }
    }
    if (var_s0 == D_80095960) {
        func_800626AC();
    }
    __osRestoreInt(temp_s1);
}
