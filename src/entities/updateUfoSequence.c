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

void disableObj(void *); /* matched callee */
void stopScreenWobble(void); /* matched callee */
s32 countEffectsLeft(void); /* matched callee */
void setObjVec3(void *, f32, f32, f32); /* matched callee */
M2C_UNK clearEntryInUse(void *);                      /* extern */
M2C_UNK emptyUpdateHook(void *, M2C_UNK);             /* extern */
M2C_UNK updateSlotFlash(void *);                      /* extern */
M2C_UNK updateUfoStateMachine(void *);                      /* extern */
void *spawnEffectOfType(M2C_UNK, void *);               /* extern */
M2C_UNK soundCommand(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK addPlayerScore(M2C_UNK, u32);                /* extern */
extern s32 meterDisplayValue;
extern u8 twoPlayerMode;
extern s8 bonusSlots;

/* Runs one frame of the mystery ship: while alive it updates normally; once shot it plays the death sounds, awards points (split in 2-player), and returns 1 when the sequence is finished. */ s32 updateUfoSequence(void *ufo) {
    M2C_UNK var_a0;
    s32 deathTimer;
    u32 var_a1;

    if (M2C_FIELD(ufo, u8 *, 0x190) == 1) {
        void *ufoObj = M2C_FIELD(ufo, M2C_UNK **, 0);
        meterDisplayValue = 0;
        disableObj(ufoObj);
        if (countEffectsLeft() == 0) {
            stopScreenWobble();
            return 1;
        }
        /* Duplicate return node #16. Try simplifying control flow for better match */
        return 0;
    }
    if (M2C_FIELD(ufo, s32 *, 0xFC) <= 0) {
        M2C_FIELD(ufo, s8 *, 0x124) = 1;
        bonusSlots = 0;
        if (M2C_FIELD(ufo, s32 *, 0x164) == 0x168) {
            soundCommand(0xBC1, 0, 1, 0, 0);
            soundCommand(0x3EC, 0, 0, 0, 0);
            soundCommand(0xBB9, 0, 0, 0, 0);
            setObjVec3(spawnEffectOfType(0xC, M2C_FIELD(ufo, M2C_UNK **, 0)), M2C_FIELD(ufo, f32 *, 0x28), M2C_FIELD(ufo, f32 *, 0x2C) - 100.0f, M2C_FIELD(ufo, f32 *, 0x30));
            M2C_FIELD(ufo, s32 *, 0x128) = 0;
            M2C_FIELD(ufo, s8 *, 0x125) = 1;
        }
        if (M2C_FIELD(ufo, s32 *, 0x164) == 0xA0) {
            soundCommand(0xBB9, 0, 0, 0, 0);
        }
        deathTimer = M2C_FIELD(ufo, s32 *, 0x164) - 1;
        M2C_FIELD(ufo, s32 *, 0x164) = deathTimer;
        if (deathTimer == 0) {
            disableObj(M2C_FIELD(ufo, M2C_UNK **, 0));
            emptyUpdateHook(M2C_FIELD(ufo, M2C_UNK **, 0), 0x808080);
            clearEntryInUse(M2C_FIELD(ufo, M2C_UNK **, 0));
            if (twoPlayerMode == 0) {
                addPlayerScore(1, M2C_FIELD(ufo, u32 *, 0xD8));
            } else {
                addPlayerScore(1, (u32) M2C_FIELD(ufo, u32 *, 0xD8) >> 1);
                addPlayerScore(2, (u32) M2C_FIELD(ufo, u32 *, 0xD8) >> 1);
            }
            M2C_FIELD(ufo, u8 *, 0x190) = 1U;
        }
    } else {
        updateSlotFlash(M2C_FIELD(ufo, M2C_UNK **, 0));
        updateUfoStateMachine(ufo);
        if (M2C_FIELD(ufo, u8 *, 0x82) == 0xA) {
            M2C_FIELD(ufo, u8 *, 0x82) = 0U;
        }
    }
    return 0;
}

