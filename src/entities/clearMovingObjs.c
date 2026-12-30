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

void disableObj(void *); /* matched callee */
M2C_UNK clearEntryInUse(void *);                      /* extern */
extern M2C_UNK movingObjs;
extern s8 cornerObjsSpawned;

/* Disables and releases each active slot of movingObjs (8 slots, 12 bytes each), then clears cornerObjsSpawned. */ void clearMovingObjs(void) {
    M2C_UNK *slot;
    s32 count;

    count = 0;
    slot = &movingObjs;
    __repair_rows: {
        count += 1;
        if (M2C_FIELD(slot, u8 *, 0) != 0) {
            disableObj(M2C_FIELD(slot, M2C_UNK **, 4));
            clearEntryInUse(M2C_FIELD(slot, M2C_UNK **, 4));
            M2C_FIELD(slot, u8 *, 0) = 0U;
        }
        slot += 0xC;
    }
if (count < 8) goto __repair_rows;
    cornerObjsSpawned = 0;
}

