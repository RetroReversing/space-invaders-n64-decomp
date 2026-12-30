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

char * strcpy(char *, char *); /* matched callee */
extern s32 gSpriteTable;
extern u8 gSpriteCount;

/* Appends a sprite name table entry: copies the name into the next 0x22-byte slot of gSpriteTable, stores idx at offset 0x20, and bumps gSpriteCount. */ void addSpriteTableEntry(s8 *name, s16 idx) {
    u8 newCount;
    strcpy(gSpriteTable + (gSpriteCount * 0x22), name);
    M2C_FIELD(((gSpriteCount * 0x22) + gSpriteTable), s16 *, 0x20) = idx;
    newCount = gSpriteCount;
    newCount += 1;
    gSpriteCount = newCount;
}

