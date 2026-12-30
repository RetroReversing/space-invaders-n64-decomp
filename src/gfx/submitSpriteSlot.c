#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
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

void *allocQueueRecord();                              /* extern */

/* Copies one sprite slot's position and frame fields into a new queue record and marks the record ready. */ void submitSpriteSlot(void *slot) {
    void *record;

    record = allocQueueRecord(slot);
    M2C_FIELD(record, s8 *, 0xF) = 0x18;
    M2C_FIELD(record, s16 *, 0) = (s16) M2C_FIELD(slot, s32 *, 8);
*(short *) ((char *) record + 0x2) = *(int *) ((char *) slot + 0xC);
    M2C_FIELD(record, s16 *, 4) = 0;
    M2C_FIELD(record, s16 *, 6) = 0;
    M2C_FIELD(record, s16 *, 12) = *(unsigned short *) ((char *) slot + 0x10);
    M2C_FIELD(record, s8 *, 0xE) = (u16) M2C_FIELD(slot, u16 *, 0x12);
    M2C_FIELD(record, s8 *, 0x10) = 1;

}

