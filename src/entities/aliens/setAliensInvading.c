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

/* For an active fleet, switches every live member (state 3..8) to state 0x11 and sets its two flag bytes so it starts invading. */ void setAliensInvading(void *fleet) {
    u8 __repair_frame[8];
    s32 i;
    void *member;

    if (M2C_FIELD(fleet, u8 *, 0) != 0) {
        i = 0;
        if (M2C_FIELD(fleet, s32 *, 0x20) > 0) {
            do {
                member = *(s32 *)((i * 4) + M2C_FIELD(fleet, s32 *, 0x28));
                if ((member != NULL) && ((u32) (M2C_FIELD(member, u8 *, 0x14) - 3) < 6U)) {
                    M2C_FIELD(member, u8 *, 0x14) = 0x11U;
                    M2C_FIELD(member, s8 *, 0x17) = 1;
                    M2C_FIELD(member, s8 *, 0xB6) = 1;
                }
                i += 1;
            } while (i < M2C_FIELD(fleet, s32 *, 0x20));
        }
    }
}

