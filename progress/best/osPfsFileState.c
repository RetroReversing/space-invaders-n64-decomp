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

void __osPfsSelectBank(char *, char); /* matched callee */
s32 __osCheckId(void *); /* matched callee */
s32 __osPfsRWInode(void *, u8 *, u8, u8); /* matched callee */
M2C_UNK bcopy(M2C_UNK *, void *, M2C_UNK);          /* extern */
M2C_UNK __osPfsGetStatus(s32, s32);                    /* extern */
s32 __osContRamRead(s32, s32, s32, s32 *);            /* extern */

void osPfsFileState(s8 *arg0, u32 arg1, void *arg2) {
    s32 unset_v0;
    s32 sp114;
    s32 sp116;
    u8 sp10[0x100];
    s32 sp110;
    M2C_UNK sp11C;
    u8 sp120[0x10];
    s32 temp_v1;
    s32 var_s3;
    u16 var_s0;
    u32 temp_v0;
    u32 var_s2;
    u8 temp_a3;

    if ((((s32) arg1 >= M2C_FIELD(arg0, s32 *, 0x50)) | (arg1 >> 0x1F)) == 0) {
        if ((M2C_FIELD(arg0, s32 *, 0) & 1) && (__osCheckId(arg0) == 0) && ((M2C_FIELD(arg0, u8 *, 0x65) == 0) || (__osPfsSelectBank(arg0, 0), (unset_v0 == 0))) && (__osContRamRead(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), (M2C_FIELD(arg0, s32 *, 0x5C) + arg1) & 0xFFFF, &sp110) == 0) && (sp114 != 0)) {
            var_s3 = 0;
            if (sp110 == 0) {

            } else {
                var_s0 = sp116;
                var_s2 = 0xFF;
loop_10:
                temp_v1 = var_s0 & 0xFFFF;
                temp_v0 = (u32) temp_v1 >> 8;
                if (temp_v1 >= M2C_FIELD(arg0, s32 *, 0x60)) {
                    temp_a3 = temp_v0 & 0xFF;
                    if ((temp_a3 == var_s2) || (var_s2 = temp_v0, (__osPfsRWInode(arg0, sp10, 0U, temp_a3) == 0))) {
                        var_s0 = *(u16 *)(((var_s0 & 0xFF) * 2) + sp10);
                        var_s3 += 1;
                        goto loop_10;
                    }
                } else if (temp_v1 == 1) {
                    M2C_FIELD(arg2, s32 *, 0) = (s32) (var_s3 << 8);
                    M2C_FIELD(arg2, u16 *, 8) = sp114;
                    M2C_FIELD(arg2, s32 *, 4) = sp110;
                    bcopy(sp120, arg2 + 0xE, 0x10);
                    bcopy(&sp11C, arg2 + 0xA, 4);
                    __osPfsGetStatus(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8));
                }
            }
        }
    }
}
