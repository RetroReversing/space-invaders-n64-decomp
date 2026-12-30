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

M2C_UNK releaseEffect(M2C_UNK *);                   /* extern */
extern M2C_UNK objPool;

/**
 * Effect slot release pass
 */
void releaseEffectSlots(void) {
    M2C_UNK *slot;
    s32 ownerCount;
    s32 i;
    void *owner;

    i = 0;
    slot = &objPool;
    __repair_rows: {
        if (M2C_FIELD(slot, u8 *, 0) != 0) {
            releaseEffect(slot);
            if (M2C_FIELD(slot, u8 *, 1) == 0) {
                owner = M2C_FIELD(slot, M2C_UNK **, 0x9C);
                if (owner != NULL) {
                    ownerCount = M2C_FIELD(owner, s32 *, 0x54);
                    if (ownerCount != 0) {
                        M2C_FIELD(owner, s32 *, 0x54) = (s32) (ownerCount - 1);
                    }
                }
            }
        }
        i += 1;
        slot += 70;
    }
if (i < 0x80) goto __repair_rows;
}

