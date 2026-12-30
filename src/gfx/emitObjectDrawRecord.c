#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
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

void transformPointByMatrix(void *, void *, void *); /* matched callee */
void *allocDrawRecord();                              /* extern */
extern M2C_UNK viewMatrix;

/* Allocates a draw record for an object, copies its position and type, and stores the position transformed by viewMatrix. */ void emitObjectDrawRecord(void *obj) {
    f32 viewPos[3];
    void *rec;

    rec = allocDrawRecord();
    M2C_FIELD(rec, s16 *, 4) = 5;
    M2C_FIELD(rec, s16 *, 6) = 1;
    M2C_FIELD(rec, s16 *, 0xC) = 0;
    M2C_FIELD(rec, u16 *, 8) = (u16) M2C_FIELD(obj, u16 *, 4);
    M2C_FIELD(rec, f32 *, 0x2C) = (f32) M2C_FIELD(obj, f32 *, 0xC);
    M2C_FIELD(rec, f32 *, 0x30) = (f32) M2C_FIELD(obj, f32 *, 0x10);
    M2C_FIELD(rec, f32 *, 0x34) = (f32) M2C_FIELD(obj, f32 *, 0x14);
    transformPointByMatrix(&viewMatrix, rec + 0x2C, viewPos);
    M2C_FIELD(rec, f32 *, 0x38) = viewPos[0];
    M2C_FIELD(rec, f32 *, 0x3C) = viewPos[1];
    M2C_FIELD(rec, f32 *, 0x40) = viewPos[2];
    M2C_FIELD(rec, s16 *, 0xE) = 0;
    M2C_FIELD(rec, s16 *, 0x10) = 0;
    M2C_FIELD(rec, s16 *, 0x12) = 0;
    M2C_FIELD(rec, s32 *, 0) = 0;
    M2C_FIELD(rec, s32 *, 0x44) = (s32) M2C_FIELD(obj, s32 *, 8);
    M2C_FIELD(rec, M2C_UNK **, 0x50) = obj;
}

