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
M2C_UNK soundCommand(M2C_UNK, void *, M2C_UNK, M2C_UNK, s32); /* extern */
extern f32 sweepLimit;

typedef struct { unsigned char pad_0[40]; float field_28; unsigned char pad_2C[236]; int field_118; unsigned char pad_11C[64]; int field_15C; } __repair_record_arg0;
/* Per-frame update for a sweeping sound source: moves its X by 25 units toward one limit, reverses at the limit, then places the object and plays sfx 0xFA1 at that point. */ void updateSweepingSfx(void *arg0) {
    f32 newX;
    f32 newX2;
    f32 minX;
    s32 state;
    void *sfxPos;

    state = ((__repair_record_arg0*)arg0)->field_118;
    switch (state) {                              /* irregular */
    case 0:
        newX = ((__repair_record_arg0*)arg0)->field_28 - 25.0f;
        minX = -sweepLimit;
        ((__repair_record_arg0*)arg0)->field_28 = newX;
        if (newX <= minX) {
            ((__repair_record_arg0*)arg0)->field_28 = minX;
            ((__repair_record_arg0*)arg0)->field_118 = 1;
        }
        break;
    case 1:
        newX2 = ((__repair_record_arg0*)arg0)->field_28 + 25.0f;
        ((__repair_record_arg0*)arg0)->field_28 = newX2;
        if (sweepLimit <= newX2) {
            ((__repair_record_arg0*)arg0)->field_28 = (f32) sweepLimit;
            ((__repair_record_arg0*)arg0)->field_118 = 0;
        }
        break;
    }
    sfxPos = arg0 + 0x28;
    ((__repair_record_arg0*)arg0)->field_15C = 0;
    setObjPosition(M2C_FIELD(arg0, M2C_UNK **, 0), sfxPos);
    soundCommand(0xFA1, sfxPos, 0, 0, 0);
}

