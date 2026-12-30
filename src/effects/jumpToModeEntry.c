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

/* Mode command 0x61: when the pointer at +4 equals the address of +0xB (both in the command entry), jumps activeModeTable to the entry findModeTableEntry finds for the id at +0x10. Returns 0 after a jump, 1 to advance (no match or no entry). */ /* Mode command 0x61: when the byte at +4 matches the byte at +0xB, jumps activeModeTable to the entry findModeTableEntry finds for the id at +0x10. Returns 0 after a jump, 1 to advance (no match or no entry). */ s32 jumpToModeEntry(void *cmd) {
    s32 found;
    s32 advance;

    advance = 1;
    if (*M2C_FIELD(cmd, u8 **, 4) == M2C_FIELD(cmd, u8 *, 0xB)) {
        found = findModeTableEntry(M2C_FIELD(cmd, s32 *, 0xC), M2C_FIELD(cmd, s32 *, 0x10));
        if (found == 0) {
            return 1;
        }
        activeModeTable = found;
        advance = 0;
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return advance;
    }
    return advance;
}

