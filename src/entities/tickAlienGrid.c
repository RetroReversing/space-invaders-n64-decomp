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

extern unsigned char alienGridBuilt;
void setObjPosition();
s32 clearAlienGrid();
s32 soundCommand();
extern char parkCountdown[];
extern s32 aliveAlienCount;
extern s32 fleetAttackCount;
extern s32 D_800E68E4;
extern s32 gUfoActiveCount;

/* Per-tick update of the alien grid. The first call builds the grid. Each later tick lowers the grid by 37.5 units. At 9000 it plays a warning and sets the flag at 0x191. When the grid reaches 0 it clears the alien and UFO counters and the two globals beside them, then resets the grid. Otherwise it moves the grid and plays a sound while the flag is set. */ /* Per-tick update of the alien grid. The first call builds the grid. Each later tick lowers the grid by 37.5 units. At 9000 it plays a warning and sets the flag at 0x191. When the grid reaches 0 it resets the alien, UFO and kill counters. Otherwise it moves the grid and plays a sound while the flag is set. */ void tickAlienGrid(void *grid) {
    f32 descentY;
    void *gridPos;

    if (alienGridBuilt == 0) {
        clearAlienGrid();
        alienGridBuilt = 1U;
        return;
    }
    descentY = M2C_FIELD(grid, f32 *, 0x30) - 37.5f;
    M2C_FIELD(grid, f32 *, 0x30) = descentY;
    if (descentY == 9000.0f) {
        soundCommand(0xBBC, NULL, 0, 0, 0);
        M2C_FIELD(grid, u8 *, 0x191) = 1U;
    }
    if (M2C_FIELD(grid, f32 *, 0x30) <= 0.0f) {
        M2C_FIELD(grid, f32 *, 0x30) = 0.0f;
        M2C_FIELD(grid, s8 *, 0xEC) = 1;
        M2C_FIELD(grid, s8 *, 0x124) = 0;
        aliveAlienCount = 0;
        D_800E68E4 = 0;
        fleetAttackCount = 0;
        gUfoActiveCount = 0;
        alienGridBuilt = 0U;
        return;
    }
    gridPos = grid + 0x28;
    setObjPosition(M2C_FIELD(grid, s32 **, 0), gridPos);
    if (M2C_FIELD(grid, u8 *, 0x191) != 0) {
        soundCommand(0xFA1, gridPos, 0, 0, 0);
    }
}

