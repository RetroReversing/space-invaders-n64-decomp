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

s32 spawnTextBox(s32, void *, void *, M2C_UNK *, s32, s32); /* extern */
extern s32 textFontAlt;
extern M2C_UNK D_8009A3B0;

/* Spawns this object's text box once, using the object's label position fields; does nothing if one already exists. */ void spawnObjTextBox(void *obj) {
    if (M2C_FIELD(obj, s32 *, 0x110) == 0) {
        M2C_FIELD(obj, s32 *, 0x110) = spawnTextBox(textFontAlt, obj + 0x114, obj + 0x116, &D_8009A3B0, 0, 0);
    }
}

