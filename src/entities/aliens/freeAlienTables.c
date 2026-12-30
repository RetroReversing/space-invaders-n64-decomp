#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* identical to func_8010E174_code_8010B5F8 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK freeGameMemory(s32);                         /* extern */
M2C_UNK clearAlienGrid();                            /* extern */
extern M2C_UNK D_800E4388;
extern M2C_UNK D_800D2CB0;

/* Clears the alien grid, then frees the heap blocks held at alienRecordTable and scaleTable. */ void freeAlienTables(void) {
    clearAlienGrid();
    freeGameMemory(M2C_FIELD(&D_800D2CB0, s32 *, 0x48));
    freeGameMemory(M2C_FIELD(&D_800E4388, s32 *, 0x2C));
}

