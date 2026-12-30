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

M2C_UNK updateDyingEntity(void *, void *);              /* extern */

/* Advances a dying entity: if the entity is not flagged at +0x190 and its timer at +0xFC is set, and the owner object is not flagged at +0xAC, runs updateDyingEntity on the owner. */ void updateDyingIfReady(void *owner, void *entity) {
    void *ownerObj;

    if ((M2C_FIELD(entity, u8 *, 0x190) == 0) && (M2C_FIELD(entity, s32 *, 0xFC) != 0)) {
        ownerObj = M2C_FIELD(owner, M2C_UNK **, 8);
        if (M2C_FIELD(ownerObj, u8 *, 0xAC) == 0) {
            updateDyingEntity(ownerObj, entity + 0x28);
        }
    }
}

