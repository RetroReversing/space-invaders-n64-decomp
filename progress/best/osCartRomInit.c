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

void func_8005ABE4(void); /* matched callee */
void func_8005AC50(void); /* matched callee */
M2C_UNK __osRestoreInt(s32);                        /* extern */
M2C_UNK bzero(s8 *, M2C_UNK);                       /* extern */
s32 func_80062840(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern void *D_800958CC;
extern s32 D_800958E0;
extern M2C_UNK D_800D7520;
extern s8 D_800D7524;
extern s8 D_800D7525;
extern s8 D_800D7526;
extern s8 D_800D7527;
extern s8 D_800D7528;
extern s8 D_800D7529;
extern M2C_UNK D_800D752C;
extern s32 D_800D7530;
extern M2C_UNK D_A0000000;

M2C_UNK *osCartRomInit(void) {
    s32 temp_a0;
    s32 temp_t1;
    s32 temp_t2;
    s32 temp_t3;
    s32 temp_t4;
    u32 temp_v1;
    void *temp_v1_2;

    func_8005ABE4();
    if (D_800958E0 != 0) {
        D_800958E0 = 0;
        D_800D7524 = 0;
        M2C_FIELD(&D_800D752C, s32 *, 0) = 0xB0000000;
        D_800D7529 = 0;
        D_800D7530 = 0;
        bzero(&D_800D7524 + 0x10, 0x60);
        if (*(volatile s32 *)0xA4600010 & 3) {
            do {

            } while (*(volatile s32 *)0xA4600010 & 3);
        }
        temp_t1 = *(volatile s32 *)0xA4600014;
        temp_t2 = *(volatile s32 *)0xA460001C;
        temp_t3 = *(volatile s32 *)0xA4600020;
        temp_t4 = *(volatile s32 *)0xA4600018;
        *(volatile s32 *)0xA4600014 = 0xFF;
        *(volatile s32 *)0xA460001C = 0;
        *(volatile s32 *)0xA4600020 = 3;
        *(volatile s32 *)0xA4600018 = 0xFF;
        temp_v1 = *(s32 *)(M2C_FIELD(&D_800D752C, s32 *, 0) | (s32) &D_A0000000);
        *(volatile s32 *)0xA4600014 = temp_t1;
        *(volatile s32 *)0xA460001C = temp_t2;
        *(volatile s32 *)0xA4600020 = temp_t3;
        *(volatile s32 *)0xA4600018 = temp_t4;
        D_800D7526 = (temp_v1 >> 0x10) & 0xF;
        D_800D7525 = (s8) temp_v1;
        D_800D7527 = (temp_v1 >> 0x14) & 0xF;
        D_800D7528 = (s8) (temp_v1 >> 8);
        temp_v1_2 = D_800958CC;
        temp_a0 = func_80062840(0xFF, 0xA4600018, 0xA4600020, 0xA460001C);
        D_800958CC = &D_800D752C - 0xC;
        M2C_FIELD(&D_800D752C, M2C_UNK **, -0xC) = temp_v1_2;
        __osRestoreInt(temp_a0);
    }
    func_8005AC50();
    return &D_800D7520;
}
