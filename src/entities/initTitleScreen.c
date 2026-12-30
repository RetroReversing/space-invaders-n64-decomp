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

void deactivateObjSprites(void *); /* matched callee */
void setObjXY(void *, s16, s16); /* matched callee */
M2C_UNK refreshHudSlot(M2C_UNK);                     /* extern */
M2C_UNK spawnTank(M2C_UNK, M2C_UNK);            /* extern */
void *findPlayerById(M2C_UNK);                       /* extern */
void *spawnTextBox(s32, M2C_UNK *, M2C_UNK *, M2C_UNK *, s32, s32); /* extern */
extern s32 textFontAlt;
extern M2C_UNK D_800700F2;
extern M2C_UNK D_800700F4;
extern M2C_UNK D_800700F6;
extern u8 twoPlayerMode;
extern M2C_UNK D_8009B1F0;
typedef struct { void *unk0; void *unk4; } D_800D6834_record;
extern D_800D6834_record pressStartTexts;
extern s32 deathTimer;
extern void *D_800DA18C;
extern void *D_800DA190;
extern s8 D_800E3476;
extern s8 D_800E3477;
extern s32 D_800E774C;
extern s32 D_800E7750;

/* Creates the title screen text labels, including the PRESS START pair, and spawns the starting tanks. */ /* Creates the title screen text labels, including the blinking PRESS START pair, and spawns the starting tanks. */ void initTitleScreen(void) {
    M2C_UNK *pressStartStr;

    D_800DA18C = spawnTextBox(textFontAlt, &D_800700F2, &D_800700F6, &D_8009B1F0, 0, 0);
    pressStartStr = "PRESS START";
    D_800DA190 = spawnTextBox(textFontAlt, &D_800700F4, &D_800700F6, &D_8009B1F0, 0, 0);
    pressStartTexts.unk0 = spawnTextBox(textFontAlt, &D_800700F2, &D_800700F6, pressStartStr, 0, 0);
    pressStartTexts.unk4 = spawnTextBox(textFontAlt, &D_800700F4, &D_800700F6, pressStartStr, 0, 0);
    setObjXY(pressStartTexts.unk0, 0x14, 0xA);
    setObjXY(pressStartTexts.unk4, 0x14, 0xA);
    D_800E774C = 0xFFFF;
    D_800E7750 = 0xFFFF;
    D_800E3476 = 0;
    D_800E3477 = 0;
    deathTimer = 5;
    spawnTank(0, 1);
    spawnTank(1, 2);
    refreshHudSlot(0);
    refreshHudSlot(2);
    if (twoPlayerMode == 1) {
        refreshHudSlot(1);
        refreshHudSlot(3);
        return;
    }
    deactivateObjSprites(findPlayerById(2));
}

