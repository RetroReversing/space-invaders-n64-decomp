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

s32 findModeTableEntry(s32, s32);                        /* extern */
extern s32 activeModeTable;

/* Activates the mode table matching the request when its two state pointers are equal; returns 0 on success, 1 if they differ or no table is found. */ s32 tryActivateModeTable(void *request) {
    s32 entry;
    s32 result;

    result = 1;
    if (*M2C_FIELD(request, s32 **, 4) == *M2C_FIELD(request, s32 **, 8)) {
        entry = findModeTableEntry(M2C_FIELD(request, s32 *, 0xC), M2C_FIELD(request, s32 *, 0x10));
        if (entry == 0) {
            return 1;
        }
        activeModeTable = entry;
        result = 0;
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return result;
    }
    return result;
}

