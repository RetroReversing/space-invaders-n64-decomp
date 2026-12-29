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

void func_8005AB90(void); /* matched callee */
void osCreateMesgQueue(void *, s32, s32); /* matched callee */
s32 func_8005DD60(void *); /* matched callee */
void osSetThreadPri(void *, s32); /* matched callee */
void osStartThread(void *); /* matched callee */
M2C_UNK __osRestoreInt(s32);                        /* extern */
M2C_UNK osSetEventMesg(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osCreateThread(M2C_UNK *, M2C_UNK, M2C_UNK *, s32 *, M2C_UNK *, s32); /* extern */
s32 func_80062840();                                /* extern */
extern s32 D_800958B0;
extern M2C_UNK *D_800958B4;
extern void *D_800958B8;
extern M2C_UNK *D_800958BC;
extern M2C_UNK *D_800958C0;
extern M2C_UNK *D_800958C4;
extern M2C_UNK *D_800958C8;
extern s32 D_800958F0;
extern M2C_UNK D_800B0760;
extern M2C_UNK D_800B1910;
extern M2C_UNK D_800B1928;
extern M2C_UNK D_800D9808;
extern M2C_UNK __osEPiRawStartDma;
extern M2C_UNK __osDevMgrMain;
extern M2C_UNK func_80062960;

void osCreatePiManager(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s2;

    if (D_800958B0 == 0) {
        osCreateMesgQueue(arg1, arg2, arg3);
        osCreateMesgQueue(&D_800B1910, (s32) &D_800B1928, 1);
        if (D_800958F0 == 0) {
            func_8005AB90();
        }
        osSetEventMesg(8, &D_800B1910, 0x22222222);
        var_s2 = -1;
        temp_v0 = func_8005DD60(NULL);
        if (temp_v0 < arg0) {
            var_s2 = temp_v0;
            osSetThreadPri(NULL, arg0);
        }
        temp_v0_2 = func_80062840();
        D_800958B0 = 1;
        D_800958C0 = &D_800D9808;
        D_800958C4 = &func_80062960;
        D_800958C8 = &__osEPiRawStartDma;
        D_800958B4 = &D_800B0760;
        D_800958B8 = arg1;
        D_800958BC = &D_800B1910;
        osCreateThread(&D_800B0760, 0, &__osDevMgrMain, &D_800958B0, &D_800B1910, arg0);
        osStartThread(&D_800B0760);
        __osRestoreInt(temp_v0_2);
        if (var_s2 != -1) {
            osSetThreadPri(NULL, var_s2);
        }
    }
}
