#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void clearActiveFlag(u8 *);
void clearObjBit0(void *);
void freeHudTextSlot(s32);

extern s32 hudTextSource;
extern u8 soundsDisabled;
extern s32 *D_800DA1F4;

extern void *hudDigitSlots;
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
extern void *D_8006EC14;
extern void *D_8006EC30;
extern void *D_8006EC4C;
extern void *D_8006EC68;
extern void *D_8006EC84;
extern void *D_8006ECA0;
extern void *D_8006ECBC;
extern void *D_8006ECD8;
extern void *D_8006ECF4;
extern void *D_8006ED10;
extern void *D_8006ED2C;
extern void *D_8006ED48;
extern void *D_8006ED64;
extern void *D_8006ED80;
extern void *D_8006ED9C;
extern void *D_8006EDB8;
extern void *D_8006EDD4;
extern void *D_8006EDF0;
extern void *D_8006EE0C;
extern void *D_8006EE28;
extern void *D_8006EE44;
extern void *D_8006EE60;
extern void *D_8006EE7C;
extern void *D_8006EE98;
extern void *D_8006EEB4;
extern void *D_8006EED0;
extern void *D_8006EEEC;
extern void *D_8006EF08;
extern void *D_8006EF24;
extern void *D_8006EF40;
extern void *D_8006EF5C;
extern void *D_8006EF78;
extern void *D_8006EF94;
extern void *D_8006EFB0;
extern void *D_8006EFCC;
extern void *D_8006EFE8;

extern s32 hudSlot5Value;
extern s32 D_8006ECB0;
extern s32 hudSlot7Value;
extern s32 hudSlot8Value;
extern s32 D_8006ED04;
extern s32 D_8006ED20;
extern s32 D_8006ED3C;
extern s32 D_8006ED58;
extern s32 D_8006ED74;
extern s32 D_8006ED90;
extern s32 D_8006EDAC;
extern s32 D_8006EDC8;
extern s32 D_8006EDE4;
extern s32 D_8006EE00;
extern s32 D_8006EE1C;
extern s32 D_8006EE38;
extern s32 D_8006EE54;
extern s32 D_8006EE70;
extern s32 D_8006EE8C;
extern s32 D_8006EEA8;
extern s32 D_8006EEC4;
extern s32 D_8006EEE0;
extern s32 D_8006EEFC;
extern s32 D_8006EF18;
extern s32 D_8006EF34;
extern s32 D_8006EF50;
extern s32 D_8006EF6C;
extern s32 D_8006EF88;
extern s32 D_8006EFA4;
extern s32 D_8006EFC0;
extern s32 D_8006EFDC;
extern s32 D_8006EFF8;

extern u8 *player1BarQuads;
extern u8 *D_800B0554;
extern u8 *D_800B0558;
extern u8 *D_800B055C;
extern u8 *player2BarQuads;
extern u8 *D_800B0564;
extern u8 *D_800B0568;
extern u8 *D_800B056C;

/* Clears the HUD objects and text slots belonging to one HUD group (0-36); groups with a value only free their text when it is non-zero. */ void clearHudGroup(u32 group) {
    s32 *p;

    switch (group) {
    case 0:
        clearObjBit0(D_8006EBF8);
        freeHudTextSlot(18);
        clearObjBit0(D_8006EB88);
        clearObjBit0(D_8006EBA4);
        clearActiveFlag(player1BarQuads);
        clearActiveFlag(D_800B0554);
        clearActiveFlag(D_800B0558);
        clearActiveFlag(D_800B055C);
        break;
    case 1:
        clearObjBit0(D_8006EC14);
        freeHudTextSlot(19);
        clearObjBit0(D_8006EBC0);
        clearObjBit0(D_8006EBDC);
        clearActiveFlag(player2BarQuads);
        clearActiveFlag(D_800B0564);
        clearActiveFlag(D_800B0568);
        clearActiveFlag(D_800B056C);
        break;
    case 2:
        if (hudTextSource == 0 || soundsDisabled == 0) {
            clearObjBit0(hudDigitSlots);
            clearObjBit0(D_8006EA1C);
            clearObjBit0(D_8006EA38);
            clearObjBit0(D_8006EA54);
            clearObjBit0(D_8006EA70);
            clearObjBit0(D_8006EA8C);
            clearObjBit0(D_8006EAA8);
        } else {
            freeHudTextSlot(0);
            freeHudTextSlot(18);
        }
        break;
    case 3:
        clearObjBit0(D_8006EAC4);
        clearObjBit0(D_8006EAE0);
        clearObjBit0(D_8006EAFC);
        clearObjBit0(D_8006EB18);
        clearObjBit0(D_8006EB34);
        clearObjBit0(D_8006EB50);
        clearObjBit0(D_8006EB6C);
        break;
    case 4:
        clearObjBit0(D_8006EC4C);
        clearObjBit0(D_8006EC68);
        clearObjBit0(D_8006EC30);
        break;
    case 5:
        p = &hudSlot5Value;
        if (*p == 0) {
            clearObjBit0(D_8006EC84);
        } else {
            freeHudTextSlot(23);
            *p = D_800DA1F4[0] + D_800DA1F4[2];
        }
        break;
    case 6:
        p = &D_8006ECB0;
        if (*p == 0) {
            clearObjBit0(D_8006ECA0);
        } else {
            freeHudTextSlot(24);
            *p = D_800DA1F4[0] + D_800DA1F4[3];
        }
        break;
    case 7:
        p = &hudSlot7Value;
        if (*p == 0) {
            clearObjBit0(D_8006ECBC);
        } else {
            freeHudTextSlot(25);
            *p = D_800DA1F4[0] + D_800DA1F4[4];
        }
        break;
    case 8:
        p = &hudSlot8Value;
        if (*p == 0) {
            clearObjBit0(D_8006ECD8);
        } else {
            freeHudTextSlot(26);
            *p = D_800DA1F4[0] + D_800DA1F4[5];
        }
        break;
    case 9:
        p = &D_8006ED04;
        if (*p == 0) {
            clearObjBit0(D_8006ECF4);
        } else {
            freeHudTextSlot(27);
            *p = D_800DA1F4[0] + D_800DA1F4[6];
        }
        break;
    case 10:
        p = &D_8006ED20;
        if (*p == 0) {
            clearObjBit0(D_8006ED10);
        } else {
            freeHudTextSlot(28);
            *p = D_800DA1F4[0] + D_800DA1F4[7];
        }
        break;
    case 11:
        if (D_8006ED3C == 0) {
            clearObjBit0(D_8006ED2C);
        } else {
            freeHudTextSlot(29);
        }
        break;
    case 12:
        if (D_8006ED58 == 0) {
            clearObjBit0(D_8006ED48);
        } else {
            freeHudTextSlot(30);
        }
        break;
    case 13:
        if (D_8006ED74 == 0) {
            clearObjBit0(D_8006ED64);
        } else {
            freeHudTextSlot(31);
        }
        break;
    case 14:
        if (D_8006ED90 == 0) {
            clearObjBit0(D_8006ED80);
        } else {
            freeHudTextSlot(32);
        }
        break;
    case 15:
        if (D_8006EDAC == 0) {
            clearObjBit0(D_8006ED9C);
        } else {
            freeHudTextSlot(33);
        }
        break;
    case 16:
        if (D_8006EDC8 == 0) {
            clearObjBit0(D_8006EDB8);
        } else {
            freeHudTextSlot(34);
        }
        break;
    case 17:
        if (D_8006EDE4 == 0) {
            clearObjBit0(D_8006EDD4);
        } else {
            freeHudTextSlot(35);
        }
        break;
    case 18:
        if (D_8006EE00 == 0) {
            clearObjBit0(D_8006EDF0);
        } else {
            freeHudTextSlot(36);
        }
        break;
    case 19:
        if (D_8006EE1C == 0) {
            clearObjBit0(D_8006EE0C);
        } else {
            freeHudTextSlot(37);
        }
        break;
    case 20:
        if (D_8006EE38 == 0) {
            clearObjBit0(D_8006EE28);
        } else {
            freeHudTextSlot(38);
        }
        break;
    case 21:
        if (D_8006EE54 == 0) {
            clearObjBit0(D_8006EE44);
        } else {
            freeHudTextSlot(39);
        }
        break;
    case 22:
        if (D_8006EE70 == 0) {
            clearObjBit0(D_8006EE60);
        } else {
            freeHudTextSlot(40);
        }
        break;
    case 23:
        if (D_8006EE8C == 0) {
            clearObjBit0(D_8006EE7C);
        } else {
            freeHudTextSlot(41);
        }
        break;
    case 24:
        if (D_8006EEA8 == 0) {
            clearObjBit0(D_8006EE98);
        } else {
            freeHudTextSlot(42);
        }
        break;
    case 25:
        if (D_8006EEC4 == 0) {
            clearObjBit0(D_8006EEB4);
        } else {
            freeHudTextSlot(43);
        }
        break;
    case 26:
        if (D_8006EEE0 == 0) {
            clearObjBit0(D_8006EED0);
        } else {
            freeHudTextSlot(44);
        }
        break;
    case 27:
        if (D_8006EEFC == 0) {
            clearObjBit0(D_8006EEEC);
        } else {
            freeHudTextSlot(45);
        }
        break;
    case 28:
        if (D_8006EF18 == 0) {
            clearObjBit0(D_8006EF08);
        } else {
            freeHudTextSlot(46);
        }
        break;
    case 29:
        if (D_8006EF34 == 0) {
            clearObjBit0(D_8006EF24);
        } else {
            freeHudTextSlot(47);
        }
        break;
    case 30:
        if (D_8006EF50 == 0) {
            clearObjBit0(D_8006EF40);
        } else {
            freeHudTextSlot(48);
        }
        break;
    case 31:
        if (D_8006EF6C == 0) {
            clearObjBit0(D_8006EF5C);
        } else {
            freeHudTextSlot(49);
        }
        break;
    case 32:
        if (D_8006EF88 == 0) {
            clearObjBit0(D_8006EF78);
        } else {
            freeHudTextSlot(50);
        }
        break;
    case 33:
        if (D_8006EFA4 == 0) {
            clearObjBit0(D_8006EF94);
        } else {
            freeHudTextSlot(51);
        }
        break;
    case 34:
        if (D_8006EFC0 == 0) {
            clearObjBit0(D_8006EFB0);
        } else {
            freeHudTextSlot(52);
        }
        break;
    case 35:
        if (D_8006EFDC == 0) {
            clearObjBit0(D_8006EFCC);
        } else {
            freeHudTextSlot(53);
        }
        break;
    case 36:
        if (D_8006EFF8 == 0) {
            clearObjBit0(D_8006EFE8);
        } else {
            freeHudTextSlot(54);
        }
        break;
    }
}

