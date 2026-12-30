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

void setFleetField4(s32, s32); /* matched callee */
void setFleetSlotStep(s32, s32, s32); /* matched callee */
void setFleetLimits(s32, s32, s32); /* matched callee */
void setFleetPosition(s32, f32, f32, f32); /* matched callee */
void setFleetSlotPosition(s32, f32, f32, f32); /* matched callee */
void setFleetMode(s32, u32); /* matched callee */
void setFleetSlotBoundsMode(s32, s8); /* matched callee */
void setFleetParam(s32, s32, s32); /* matched callee */
s32 randomU32();                                /* extern */
M2C_UNK spawnAlienAtGrid(s32, s32, s32, s32);          /* extern */
M2C_UNK initAlienGrid(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK updateMarchSound();                            /* extern */
M2C_UNK activateFleetSlots();                            /* extern */
M2C_UNK reserveFleetSlot(M2C_UNK);                     /* extern */
M2C_UNK configureFleetSlot(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK launchFleetSlot(M2C_UNK);                     /* extern */
M2C_UNK resetPlayerPositions();                            /* extern */
extern f32 D_800D9824;
extern f32 marchTimer;

/* Resets the stage for a new round: clears the sprite tables, lays out the alien grid for both sides, places the two player units, and clears the round timer. */ void startStage(void) {
    s32 i;
    s32 col;
    s32 row;
    s32 side;
    s32 base;

    initAlienGrid(6, 5);
    i = 0;
    do {
        reserveFleetSlot(0);
        reserveFleetSlot(1);
        i += 1;
    } while (i < 0xF);
    side = 0;
    activateFleetSlots();
    base = 0;
    do {
        row = 0;
loop_4:
        col = 0;
loop_5:
        spawnAlienAtGrid((col + base) & 0xFF, row & 0xFF, randomU32() & 3, side);
        col += 1;
        if (col < 3) {
            goto loop_5;
        }
        row += 1;
        if (row < 5) {
            goto loop_4;
        }
        side += 1;
        base += 3;
    } while (side < 2);
    setFleetSlotStep(0, 0x12C, 0xC8);
    setFleetMode(0, 0U);
    configureFleetSlot(0, 0, 0xF, 0x50, 0);
    setFleetPosition(0, -1140.0f, -500.0f, 0.0f);
    setFleetSlotPosition(0, D_800D9824 * 7.0f, 0.0f, 0.0f);
    setFleetLimits(0, -0x4E2, -0x15E);
    setFleetField4(0, 0);
    setFleetSlotStep(1, 0x12C, 0xC8);
    setFleetMode(1, 0U);
    configureFleetSlot(1, 0, 0xF, 0x50, 0);
    setFleetPosition(1, -210.0f, -500.0f, 0.0f);
    setFleetSlotPosition(1, D_800D9824 * 7.0f, 0.0f, 0.0f);
    setFleetLimits(1, 0x186, 0x50A);
    setFleetField4(1, 0);
    setFleetParam(1, 1, 1);
    launchFleetSlot(0);
    launchFleetSlot(1);
    setFleetSlotBoundsMode(0, 0);
    setFleetSlotBoundsMode(1, 0);
    resetPlayerPositions();
    marchTimer = 0.0f;
    updateMarchSound();
}

