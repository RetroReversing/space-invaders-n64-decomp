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

void clearPendingFlagA(void); /* matched callee */
void clearLevelFlag(void); /* matched callee */
u8 getPlayerByte2(s32); /* matched callee */
void clearLevelFlagByte(s8 *); /* matched callee */
void clearTextFlags(void); /* matched callee */
M2C_UNK refreshHudSlot(M2C_UNK);                     /* extern */
M2C_UNK releasePlayerSounds();                            /* extern */
M2C_UNK resetPrimSlots();                            /* extern */
extern u8 twoPlayerMode;
extern s8 *D_800E62F8;

/* Clears per-level state when a level ends: stops the sounds, resets the HUD slots for each player that is out, and clears the primitive and text state. */ void resetLevelState(void) {
    clearLevelFlagByte(D_800E62F8);
    clearPendingFlagA();
    clearLevelFlag();
    releasePlayerSounds();
    if (!(getPlayerByte2(1) & 0xFF)) {
        refreshHudSlot(0);
        refreshHudSlot(2);
    }
    if ((twoPlayerMode == 1) && !(getPlayerByte2(2) & 0xFF)) {
        refreshHudSlot(1);
        refreshHudSlot(3);
    }
    resetPrimSlots();
    clearTextFlags();
}

