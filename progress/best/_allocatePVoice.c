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

M2C_UNK alLink(void *, void *);                     /* extern */
M2C_UNK alUnlink(void *);                           /* extern */

s32 _allocatePVoice(void *arg0, void **arg1, s16 arg2) {
    s16 sp10;                                       /* compiler-managed */
    void *sp14;
    void *sp18;
    s32 sp1C;
    void *temp_v1;
    void *temp_v1_2;

    sp10 = arg2;
    sp1C = 0;
    temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0x14);
    sp14 = temp_v1;
    if (temp_v1 != NULL) {
        *arg1 = sp14;
        alUnlink(sp14);
        alLink(sp14, arg0 + 0xC);
    } else {
        temp_v1_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
        sp14 = temp_v1_2;
        if (temp_v1_2 != NULL) {
            *arg1 = sp14;
            alUnlink(sp14);
            alLink(sp14, arg0 + 0xC);
        } else {
            sp14 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
loop_5:
            if (sp14 != NULL) {
                sp18 = sp14;
                if ((sp10 >= M2C_FIELD(M2C_FIELD(sp14, M2C_UNK **, 8), s16 *, 0x16)) && (M2C_FIELD(sp18, s32 *, 0xD8) == 0)) {
                    *arg1 = sp18;
                    sp10 = M2C_FIELD(M2C_FIELD(sp18, M2C_UNK **, 8), u16 *, 0x16);
                    sp1C = 1;
                }
                sp14 = M2C_FIELD(sp14, M2C_UNK **, 0);
                goto loop_5;
            }
        }
    }
    return sp1C;
}
