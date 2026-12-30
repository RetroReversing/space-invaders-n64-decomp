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

M2C_UNK drawRecordByKind(void *);                      /* extern */
extern s32 recordCount;
extern void *recordTable;

/* Walks recordCount records of 0x2B4 bytes each and draws every one whose flag word has bit 0 set. */ void drawFlaggedRecords(void) {
    volatile u64 scratch;
    s32 index;
    void *record;

    if (recordTable != NULL) {
        record = recordTable;
        index = 0;
        if (recordCount > 0) {
            do {
                if (M2C_FIELD(record, s32 *, 4) & 1) {
                    drawRecordByKind(record);
                }
                index += 1;
                record += 0x2B4;
            } while (index < recordCount);
        }
    }
}

