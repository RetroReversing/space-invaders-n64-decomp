#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setObjBit0(void *);
void clearObjBit0(void *);
void updateHudText(s32);
void freeHudTextSlot(s32);
void setObjXY(void *, u16, u16);
void setTextString(s32, u8 *);
s32 sprintf(u8 *, char *);
extern void *hudDigitSlots;
extern s32 hudTextSource[];
extern void *D_8006EA1C;
extern void *D_8006EA38;
extern void *D_8006EA54;
extern void *D_8006EA70;
extern void *D_8006EA8C;
extern void *D_8006EAA8;
extern void *D_8006EAC4;
extern void *D_8006EAE0;
extern void *D_8006EAFC;
extern void *D_8006EB18;
extern void *D_8006EB34;
extern void *D_8006EB50;
extern void *D_8006EB6C;
extern void *D_8006EB88;
extern void *D_8006EBA4;
extern void *D_8006EBC0;
extern void *D_8006EBDC;
extern void *D_8006EBF8;
extern s32 livesTextObj;
extern void *D_8006EC14;
extern void *D_8006EC30;
extern void *D_8006EC4C;
extern void *D_8006EC68;
extern void *D_8006EC84;
extern s32 hudSlot5Value;
extern void *D_8006ECA0;
extern s32 D_8006ECB0;
extern void *D_8006ECBC;
extern s32 hudSlot7Value;
extern void *D_8006ECD8;
extern s32 hudSlot8Value;
extern void *D_8006ECF4;
extern s32 D_8006ED04;
extern void *D_8006ED10;
extern s32 D_8006ED20;
extern void *D_8006ED2C;
extern s32 D_8006ED3C;
extern void *D_8006ED48;
extern s32 D_8006ED58;
extern void *D_8006ED64;
extern s32 D_8006ED74;
extern void *D_8006ED80;
extern s32 D_8006ED90;
extern void *D_8006ED9C;
extern s32 D_8006EDAC;
extern void *D_8006EDB8;
extern s32 D_8006EDC8;
extern void *D_8006EDD4;
extern s32 D_8006EDE4;
extern void *D_8006EDF0;
extern s32 D_8006EE00;
extern void *D_8006EE0C;
extern s32 D_8006EE1C;
extern void *D_8006EE28;
extern s32 D_8006EE38;
extern void *D_8006EE44;
extern s32 D_8006EE54;
extern void *D_8006EE60;
extern s32 D_8006EE70;
extern void *D_8006EE7C;
extern s32 D_8006EE8C;
extern void *D_8006EE98;
extern s32 D_8006EEA8;
extern void *D_8006EEB4;
extern s32 D_8006EEC4;
extern void *D_8006EED0;
extern s32 D_8006EEE0;
extern void *D_8006EEEC;
extern s32 D_8006EEFC;
extern void *D_8006EF08;
extern s32 D_8006EF18;
extern void *D_8006EF24;
extern s32 D_8006EF34;
extern void *D_8006EF40;
extern s32 D_8006EF50;
extern void *D_8006EF5C;
extern s32 D_8006EF6C;
extern void *D_8006EF78;
extern s32 D_8006EF88;
extern void *D_8006EF94;
extern s32 D_8006EFA4;
extern void *D_8006EFB0;
extern s32 D_8006EFC0;
extern void *D_8006EFCC;
extern s32 D_8006EFDC;
extern void *D_8006EFE8;
extern s32 D_8006EFF8;
extern u8 soundsDisabled;
extern char livesLabelStr[];
/* Redraws one HUD element after its value changes. Each case hides the element's object when its value is zero and shows its text otherwise; slots 0-2 also handle the lives and sound display. */
void refreshHudSlot(u32 slot) {
    u8 numBuf[0xC];

    switch (slot) {
    case 0:
        if (soundsDisabled != 1) {
            setObjBit0(D_8006EBF8);
            updateHudText(18);
            setObjBit0(D_8006EB88);
            setObjBit0(D_8006EBA4);
        }
        break;
    case 1:
        setObjBit0(D_8006EC14);
        updateHudText(19);
        setObjBit0(D_8006EBC0);
        setObjBit0(D_8006EBDC);
        break;
    case 2:
        if (hudTextSource[0] == 0 || soundsDisabled == 0) {
            setObjBit0(hudDigitSlots);
            setObjBit0(D_8006EA1C);
            setObjBit0(D_8006EA38);
            setObjBit0(D_8006EA54);
            setObjBit0(D_8006EA70);
            setObjBit0(D_8006EA8C);
            setObjBit0(D_8006EAA8);
            if (hudTextSource[0] != 0) {
                freeHudTextSlot(0);
            }
        } else {
            updateHudText(0);
            updateHudText(18);
            if (livesTextObj != 0) {
                sprintf(numBuf, livesLabelStr);
                setTextString(livesTextObj, numBuf);
                setObjXY(livesTextObj, 0xFF92, 0x190);
            }
            clearObjBit0(hudDigitSlots);
            clearObjBit0(D_8006EA1C);
            clearObjBit0(D_8006EA38);
            clearObjBit0(D_8006EA54);
            clearObjBit0(D_8006EA70);
            clearObjBit0(D_8006EA8C);
            clearObjBit0(D_8006EAA8);
        }
        break;
    case 3:
        setObjBit0(D_8006EAC4);
        setObjBit0(D_8006EAE0);
        setObjBit0(D_8006EAFC);
        setObjBit0(D_8006EB18);
        setObjBit0(D_8006EB34);
        setObjBit0(D_8006EB50);
        setObjBit0(D_8006EB6C);
        break;
    case 4:
        setObjBit0(D_8006EC4C);
        setObjBit0(D_8006EC68);
        setObjBit0(D_8006EC30);
        break;
    case 5:
        if (hudSlot5Value == 0) {
            setObjBit0(D_8006EC84);
        } else {
            updateHudText(23);
        }
        break;
    case 6:
        if (D_8006ECB0 == 0) {
            setObjBit0(D_8006ECA0);
        } else {
            updateHudText(24);
        }
        break;
    case 7:
        if (hudSlot7Value == 0) {
            setObjBit0(D_8006ECBC);
        } else {
            updateHudText(25);
        }
        break;
    case 8:
        if (hudSlot8Value == 0) {
            setObjBit0(D_8006ECD8);
        } else {
            updateHudText(26);
        }
        break;
    case 9:
        if (D_8006ED04 == 0) {
            setObjBit0(D_8006ECF4);
        } else {
            updateHudText(27);
        }
        break;
    case 10:
        if (D_8006ED20 == 0) {
            setObjBit0(D_8006ED10);
        } else {
            updateHudText(28);
        }
        break;
    case 11:
        if (D_8006ED3C == 0) {
            setObjBit0(D_8006ED2C);
        } else {
            updateHudText(29);
        }
        break;
    case 12:
        if (D_8006ED58 == 0) {
            setObjBit0(D_8006ED48);
        } else {
            updateHudText(30);
        }
        break;
    case 13:
        if (D_8006ED74 == 0) {
            setObjBit0(D_8006ED64);
        } else {
            updateHudText(31);
        }
        break;
    case 14:
        if (D_8006ED90 == 0) {
            setObjBit0(D_8006ED80);
        } else {
            updateHudText(32);
        }
        break;
    case 15:
        if (D_8006EDAC == 0) {
            setObjBit0(D_8006ED9C);
        } else {
            updateHudText(33);
        }
        break;
    case 16:
        if (D_8006EDC8 == 0) {
            setObjBit0(D_8006EDB8);
        } else {
            updateHudText(34);
        }
        break;
    case 17:
        if (D_8006EDE4 == 0) {
            setObjBit0(D_8006EDD4);
        } else {
            updateHudText(35);
        }
        break;
    case 18:
        if (D_8006EE00 == 0) {
            setObjBit0(D_8006EDF0);
        } else {
            updateHudText(36);
        }
        break;
    case 19:
        if (D_8006EE1C == 0) {
            setObjBit0(D_8006EE0C);
        } else {
            updateHudText(37);
        }
        break;
    case 20:
        if (D_8006EE38 == 0) {
            setObjBit0(D_8006EE28);
        } else {
            updateHudText(38);
        }
        break;
    case 21:
        if (D_8006EE54 == 0) {
            setObjBit0(D_8006EE44);
        } else {
            updateHudText(39);
        }
        break;
    case 22:
        if (D_8006EE70 == 0) {
            setObjBit0(D_8006EE60);
        } else {
            updateHudText(40);
        }
        break;
    case 23:
        if (D_8006EE8C == 0) {
            setObjBit0(D_8006EE7C);
        } else {
            updateHudText(41);
        }
        break;
    case 24:
        if (D_8006EEA8 == 0) {
            setObjBit0(D_8006EE98);
        } else {
            updateHudText(42);
        }
        break;
    case 25:
        if (D_8006EEC4 == 0) {
            setObjBit0(D_8006EEB4);
        } else {
            updateHudText(43);
        }
        break;
    case 26:
        if (D_8006EEE0 == 0) {
            setObjBit0(D_8006EED0);
        } else {
            updateHudText(44);
        }
        break;
    case 27:
        if (D_8006EEFC == 0) {
            setObjBit0(D_8006EEEC);
        } else {
            updateHudText(45);
        }
        break;
    case 28:
        if (D_8006EF18 == 0) {
            setObjBit0(D_8006EF08);
        } else {
            updateHudText(46);
        }
        break;
    case 29:
        if (D_8006EF34 == 0) {
            setObjBit0(D_8006EF24);
        } else {
            updateHudText(47);
        }
        break;
    case 30:
        if (D_8006EF50 == 0) {
            setObjBit0(D_8006EF40);
        } else {
            updateHudText(48);
        }
        break;
    case 31:
        if (D_8006EF6C == 0) {
            setObjBit0(D_8006EF5C);
        } else {
            updateHudText(49);
        }
        break;
    case 32:
        if (D_8006EF88 == 0) {
            setObjBit0(D_8006EF78);
        } else {
            updateHudText(50);
        }
        break;
    case 33:
        if (D_8006EFA4 == 0) {
            setObjBit0(D_8006EF94);
        } else {
            updateHudText(51);
        }
        break;
    case 34:
        if (D_8006EFC0 == 0) {
            setObjBit0(D_8006EFB0);
        } else {
            updateHudText(52);
        }
        break;
    case 35:
        if (D_8006EFDC == 0) {
            setObjBit0(D_8006EFCC);
        } else {
            updateHudText(53);
        }
        break;
    case 36:
        if (D_8006EFF8 == 0) {
            setObjBit0(D_8006EFE8);
        } else {
            updateHudText(54);
        }
        break;
    }
}
