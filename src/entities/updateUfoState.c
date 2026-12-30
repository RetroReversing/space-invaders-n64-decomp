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

void stopScreenWobble(void); /* matched callee */
s32 countEffectsLeft(void); /* matched callee */
M2C_UNK fireAimedShot(void *);                      /* extern */
M2C_UNK addPlayerScore(M2C_UNK, u32);                /* extern */
extern s32 meterDisplayValue;
extern u8 twoPlayerMode;
extern s32 D_800B0328;

/* Per-tick update for a timed object: when its countdown ends it awards its score (split between two gPlayers when twoPlayerMode is set), and while it is live it fires aimed shots on a timer that speeds up each shot. */ s32 updateUfoState(void *obj) {
    M2C_UNK playerNum;
    s32 countdown;
    s32 shotTimer;
    s32 shotInterval;
    u8 shotState;

    if (M2C_FIELD(obj, u8 *, 0x190) == 1) {
        if (countEffectsLeft() == 0) {
            meterDisplayValue = 0;
            stopScreenWobble();
            return 1;
        }
        /* Duplicate return node #20. Try simplifying control flow for better match */
        return 0;
    }
    if (M2C_FIELD(obj, s32 *, 0xF4) <= 0) {
        countdown = M2C_FIELD(obj, s32 *, 0x164) - 1;
        M2C_FIELD(obj, s32 *, 0x164) = countdown;
        if (countdown == 0) {
            playerNum = 1;
            if (twoPlayerMode == 0) {
                addPlayerScore(playerNum, M2C_FIELD(obj, u32 *, 0xD8));
            } else {
                addPlayerScore(1, (u32) M2C_FIELD(obj, u32 *, 0xD8) >> 1);
                playerNum = 2;
                addPlayerScore(playerNum, (u32) M2C_FIELD(obj, u32 *, 0xD8) >> 1);
            }
            M2C_FIELD(obj, u8 *, 0x190) = 1U;
        }
        goto block_19;
    }
    shotState = M2C_FIELD(obj, u8 *, 0x82);
    if (shotState == 0) {
        D_800B0328 = 0x78;
        M2C_FIELD(obj, s32 *, 0x168) = 0x78;
        M2C_FIELD(obj, s32 *, 0x16C) = 0x1518;
        goto block_15;
    }
    if (shotState != 1) {
        return 0;
    }
block_15:
    M2C_FIELD(obj, u8 *, 0x82) = 1U;
    shotTimer = M2C_FIELD(obj, s32 *, 0x168) - 1;
    M2C_FIELD(obj, s32 *, 0x168) = shotTimer;
    if (shotTimer < 0) {
        shotInterval = D_800B0328 - 2;
        D_800B0328 = shotInterval;
        if (shotInterval < 0x1E) {
            D_800B0328 = 0x1E;
        }
        M2C_FIELD(obj, s32 *, 0x168) = (s32) D_800B0328;
        fireAimedShot(obj);
    }
block_19:
    return 0;
}

