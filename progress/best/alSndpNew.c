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

void alSynAddPlayer(void *, void *); /* matched callee */
void alEvtqNew(void *, s32, s32); /* matched callee */
s32 alEvtqNextEvent(void *, s16 *); /* matched callee */
s32 alHeapDBAlloc(M2C_UNK, M2C_UNK, s32, M2C_UNK, s32); /* extern */
M2C_UNK alEvtqPostEvent(void *, s16 *, s32);          /* extern */
extern void *D_80095910;
extern M2C_UNK _sndpVoiceHandler;

void alSndpNew(void *arg0, void *arg1) {
    s16 sp18;
    s32 var_a0;
    u32 var_v1;
    void *temp_s0;

    M2C_FIELD(arg0, s32 *, 0x3C) = -1;
    M2C_FIELD(arg0, s32 *, 0x48) = 0x3E80;
    M2C_FIELD(arg0, u32 *, 0x44) = (u32) M2C_FIELD(arg1, u32 *, 0);
    var_a0 = alHeapDBAlloc(0, 0, M2C_FIELD(arg1, s32 *, 8), 1, M2C_FIELD(arg1, u32 *, 0) * 0x30);
    M2C_FIELD(arg0, s32 *, 0x40) = var_a0;
    var_v1 = 0;
    if (M2C_FIELD(arg1, u32 *, 0) != 0) {
        __repair_rows: {
            M2C_FIELD(var_a0, s32 *, 0x1C) = 0;
            var_v1 += 1;
            var_a0 += 0x30;
        }
if (var_v1 < (u32) M2C_FIELD(arg1, u32 *, 0)) goto __repair_rows;
    }
    temp_s0 = arg0 + 0x14;
    alEvtqNew(temp_s0, alHeapDBAlloc(0, 0, M2C_FIELD(arg1, s32 *, 8), 1, M2C_FIELD(arg1, s32 *, 4) * 0x1C), M2C_FIELD(arg1, s32 *, 4));
    M2C_FIELD(arg0, M2C_UNK **, 0x38) = (void *) D_80095910;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 4) = arg0;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &_sndpVoiceHandler;
    alSynAddPlayer(M2C_FIELD(arg0, M2C_UNK **, 0x38), arg0);
    sp18 = 5;
    alEvtqPostEvent(temp_s0, &sp18, M2C_FIELD(arg0, s32 *, 0x48));
    M2C_FIELD(arg0, s32 *, 0x4C) = alEvtqNextEvent(temp_s0, arg0 + 0x28);
}
