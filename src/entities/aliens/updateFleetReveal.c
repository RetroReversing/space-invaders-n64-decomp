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

void enableObj(void *); /* matched callee */
void disableObj(void *); /* matched callee */
M2C_UNK updateAlienFormation(void *);                      /* extern */

/* Brings a fleet in one alien at a time: on first call it disables every member, then enables them from the last row up, one per call, and marks the reveal done when the rows run out. */ void updateFleetReveal(void *fleet) {
    volatile u64 frameFill;
    s32 nextCol;
    s32 index;
    void *member;

    if (M2C_FIELD(fleet, f32 *, 0x58) == 0.0f) {
        index = 0;
        M2C_FIELD(fleet, s32 *, 0x74) = 4;
        M2C_FIELD(fleet, s32 *, 0x78) = 0;
        M2C_FIELD(fleet, f32 *, 0x58) = 1.0f;
        if (M2C_FIELD(fleet, s32 *, 0x20) > 0) {
            do {
                member = *(s32 *)((index * 4) + M2C_FIELD(fleet, s32 *, 0x28));
                if (member != NULL) {
                    disableObj(M2C_FIELD(member, M2C_UNK **, 4));
                }
                index += 1;
            } while (index < M2C_FIELD(fleet, s32 *, 0x20));
        }
    }
    if (M2C_FIELD(fleet, s32 *, 0x74) == -1) {
        M2C_FIELD(fleet, s8 *, 0x2C) = 1;
    } else {
        member = *(s32 *)((((M2C_FIELD(fleet, s32 *, 0x74) * 0xB) + M2C_FIELD(fleet, s32 *, 0x78)) * 4) + M2C_FIELD(fleet, s32 *, 0x28));
        nextCol = M2C_FIELD(fleet, s32 *, 0x78) + 1;
        M2C_FIELD(fleet, s32 *, 0x78) = nextCol;
        if (nextCol == 0xB) {
            M2C_FIELD(fleet, s32 *, 0x78) = 0;
            M2C_FIELD(fleet, s32 *, 0x74) = (s32) (M2C_FIELD(fleet, s32 *, 0x74) - 1);
        }
        if (member != NULL) {
            enableObj(M2C_FIELD(member, M2C_UNK **, 4));
        }
    }
    updateAlienFormation(fleet);
}

