#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef s32 M2C_UNK;

void clearTextFlags(void);
u32 randomU32(void);
void drawHudBar(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32);
void drawTextList(M2C_UNK *);
void advanceTextCursor(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK);
void drawMarkupText(s32);
void resetPrimSlots(void);
void flushReadyPrims(void);

extern M2C_UNK textListLeft;
extern M2C_UNK D_800B5780;
extern s8 hudGaugeLevel0;
extern s32 D_800C00DC;
extern s8 hudGaugeTarget1;
extern s8 hudGaugeLevel2;
extern s8 hudGaugeTarget0;
extern s8 hudGaugeLevel1;
extern s8 hudGaugeTarget2;
extern M2C_UNK D_800E3D70;

/* Draws one HUD frame: resets the prim slots and text flags, draws the text lists,
 * then draws three gauge bars that drift toward random targets. */
void drawHudFrame(void) {
    resetPrimSlots();
    clearTextFlags();
    drawMarkupText(D_800C00DC);
    drawTextList(&textListLeft);
    advanceTextCursor(&textListLeft, &D_800B5780, &D_800E3D70, 1);
    drawHudBar(0x4449, 0x240, 0x10E, 0x247, (0x87 - hudGaugeLevel0) * 2);
    drawHudBar(0x4449, 0x24C, 0x10E, 0x253, (0x87 - hudGaugeLevel1) * 2);
    drawHudBar(0x4449, 0x258, 0x10E, 0x25F, (0x87 - hudGaugeLevel2) * 2);
    if (hudGaugeLevel0 >= 0x15) {
        drawHudBar(0xA039, 0x240, 0xE6, 0x247, (0x87 - hudGaugeLevel0) * 2);
    }
    if (hudGaugeLevel1 >= 0x15) {
        drawHudBar(0xA039, 0x24C, 0xE6, 0x253, (0x87 - hudGaugeLevel1) * 2);
    }
    if (hudGaugeLevel2 >= 0x15) {
        drawHudBar(0xA039, 0x258, 0xE6, 0x25F, (0x87 - hudGaugeLevel2) * 2);
    }

    if (hudGaugeLevel0 > hudGaugeTarget0) {
        hudGaugeLevel0 -= 2;
        if (hudGaugeLevel0 <= hudGaugeTarget0) {
            hudGaugeTarget0 = randomU32() % 30;
        }
    } else {
        hudGaugeLevel0 += 2;
        if (hudGaugeLevel0 >= hudGaugeTarget0) {
            hudGaugeTarget0 = randomU32() % 30;
        }
    }

    if (hudGaugeLevel1 > hudGaugeTarget1) {
        hudGaugeLevel1 -= 2;
        if (hudGaugeLevel1 <= hudGaugeTarget1) {
            hudGaugeTarget1 = randomU32() % 30;
        }
    } else {
        hudGaugeLevel1 += 2;
        if (hudGaugeLevel1 >= hudGaugeTarget1) {
            hudGaugeTarget1 = randomU32() % 30;
        }
    }

    if (hudGaugeLevel2 > hudGaugeTarget2) {
        hudGaugeLevel2 -= 2;
        if (hudGaugeLevel2 <= hudGaugeTarget2) {
            hudGaugeTarget2 = randomU32() % 30;
        }
    } else {
        hudGaugeLevel2 += 2;
        if (hudGaugeLevel2 >= hudGaugeTarget2) {
            hudGaugeTarget2 = randomU32() % 30;
        }
    }

    flushReadyPrims();
}
