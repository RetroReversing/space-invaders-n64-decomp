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

typedef struct {
    s32 unk0;
    u8 pad4[4];
    s32 unk8;
    u8 padC[4];
} Rec_arg0_B4;
typedef struct {
    u8 pad0[0xB0];
    u16 unkB0;
    u8 padB2[2];
    Rec_arg0_B4 unkB4[1];
} Rec_arg0;

/* Appends an entry at the next free slot of the table: id goes in the entry's first word and extra in its word at offset 8, then the count at offset 0xB0 goes up by one. */ void appendRecord(Rec_arg0 *table, s32 extra, s32 id) {
    table->unkB4[table->unkB0].unk8 = extra;
    table->unkB4[table->unkB0].unk0 = id;
    table->unkB0 = (u16) (table->unkB0 + 1);
}

