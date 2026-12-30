#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2 */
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

void setObjPosition(void *, void *); /* matched callee */
void enableObj(void *); /* matched callee */
void disableObj(void *); /* matched callee */
M2C_UNK setObjScale(void *, f32 *);               /* extern */
void *initStageObjectForMode(M2C_UNK);                       /* extern */
M2C_UNK resetObjState(void *);                      /* extern */
extern const f32 fleetBottomY;
extern M2C_UNK D_8006E538;
extern s32 carrierChildOffsets;
extern s32 D_800B5A48;
extern f32 D_800B5A4C;
extern f32 D_800B5A50;
extern s32 D_800B5A54;
extern s32 slotCountdowns;
extern s8 bonusSlots;
extern s8 D_800B5A5D;
extern s32 D_800B5A60;
extern s32 D_800B5A64;
extern s32 slotCountdownCount;

/* Resets the stage object's state, creates its model and sets its starting position, scale and timers. */ void initStageObject(void *arg0) {
    int pad[2];
    f32 scale[3];

    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0xF8) = 0x1E;
    M2C_FIELD(arg0, s32 *, 0xF4) = 0x1E;
    M2C_FIELD(arg0, s32 *, 0xFC) = 1;
    M2C_FIELD(arg0, s32 *, 0x118) = 1;
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
    M2C_FIELD(arg0, s32 *, 0x104) = 0x3C;
    M2C_FIELD(arg0, s8 *, 0x82) = 0;
    M2C_FIELD(arg0, s8 *, 0xEC) = 0;
    M2C_FIELD(arg0, s8 *, 0x124) = 1;
    M2C_FIELD(arg0, s8 *, 0x125) = 1;
    M2C_FIELD(arg0, s32 *, 0x128) = 0;
    M2C_FIELD(arg0, s32 *, 0xF0) = 0x4B0;
    M2C_FIELD(arg0, s32 *, 0x164) = 0x186;

    M2C_FIELD(arg0, f32 *, 0x2C) = fleetBottomY;
    M2C_FIELD(arg0, f32 *, 0x30) = 12000.0f;
    M2C_FIELD(arg0, f32 *, 0xE4) = 500.0f;
    M2C_FIELD(arg0, f32 *, 0xE8) = 400.0f;
    M2C_FIELD(arg0, f32 *, 0x88) = 2.5f;
    M2C_FIELD(arg0, M2C_UNK **, 0) = initStageObjectForMode(9);
    scale[0] = 3.0f;
    scale[1] = 3.0f;
    scale[2] = 3.0f;
    setObjScale(M2C_FIELD(arg0, M2C_UNK **, 0), scale);
    M2C_FIELD(arg0, f32 *, 0x8C) = 3.0f;
    M2C_FIELD(arg0, f32 *, 0x90) = 3.0f;
    M2C_FIELD(arg0, f32 *, 0x94) = 3.0f;
    M2C_FIELD(arg0, s32 *, 0x168) = 0x3C;
    setObjPosition(M2C_FIELD(arg0, M2C_UNK **, 0), &D_8006E538);
    disableObj(M2C_FIELD(arg0, M2C_UNK **, 0));
    enableObj(M2C_FIELD(arg0, M2C_UNK **, 0));
    setObjPosition(M2C_FIELD(arg0, M2C_UNK **, 0), &D_8006E538);
    resetObjState(M2C_FIELD(arg0, M2C_UNK **, 0));
    slotCountdownCount = M2C_FIELD(arg0, s32 *, 0xFC);
    carrierChildOffsets = 0;
    D_800B5A48 = 0;
    D_800B5A4C = 500.0f;
    D_800B5A50 = 400.0f;
    D_800B5A54 = 0;
    slotCountdowns = 0x1E;
    bonusSlots = 1;
    D_800B5A5D = 0;
    D_800B5A60 = 0x63;
    D_800B5A64 = 0x63;
}
