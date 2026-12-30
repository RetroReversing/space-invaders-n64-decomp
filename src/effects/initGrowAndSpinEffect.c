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

void enableObj(void *); /* matched callee */
M2C_UNK setObjRotation(void *, void *);              /* extern */
void *spawnEntryObj();                              /* extern */
M2C_UNK resetObjState(void *);                      /* extern */

/* Init hook for effect type 0x1D: spawns the child object at +0x104, sets its scale and rotation, and enables it. */ void initGrowAndSpinEffect(void *eff) {
    M2C_FIELD(eff, M2C_UNK **, 0x104) = spawnEntryObj();
    M2C_FIELD(eff, s8 *, 0x61) = 1;
    M2C_FIELD(eff, f32 *, 0x98) = 0.1f;
    resetObjState(M2C_FIELD(eff, M2C_UNK **, 0x104));
    M2C_FIELD(eff, s32 *, 0x64) = 0;
    M2C_FIELD(eff, s32 *, 0x68) = 0;
    M2C_FIELD(eff, s32 *, 0x6C) = 0;
    M2C_FIELD(eff, f32 *, 0x70) = 3.0f;
    M2C_FIELD(eff, f32 *, 0x74) = 3.0f;
    M2C_FIELD(eff, f32 *, 0x78) = 3.0f;
    setObjRotation(M2C_FIELD(eff, M2C_UNK **, 0x104), eff + 0x64);
    enableObj(M2C_FIELD(eff, M2C_UNK **, 0x104));
}

