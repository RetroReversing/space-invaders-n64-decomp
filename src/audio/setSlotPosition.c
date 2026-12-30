#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void setObjectPosition(void *, s16, s16); /* matched callee */
extern void *D_8006EC84;
extern s16 D_8006EC8A;
extern s16 D_8006EC8C;
extern void *D_8006ECA0;
extern s16 D_8006ECA6;
extern s16 D_8006ECA8;
extern void *D_8006ECBC;
extern s16 D_8006ECC2;
extern s16 D_8006ECC4;
extern void *D_8006ECD8;
extern s16 D_8006ECDE;
extern s16 D_8006ECE0;
extern void *D_8006ECF4;
extern s16 D_8006ECFA;
extern s16 D_8006ECFC;
extern void *D_8006ED10;
extern s16 D_8006ED16;
extern s16 D_8006ED18;

/* Moves the object in slot 5-10 to (x, y) and records the position for that slot; other slots are ignored. */ void setSlotPosition(s32 slot, s16 x, s16 y) {
    switch (slot) {
    case 5:
        setObjectPosition(D_8006EC84, x, y);
        D_8006EC8A = x;
        D_8006EC8C = y;
        return;
    case 6:
        setObjectPosition(D_8006ECA0, x, y);
        D_8006ECA6 = x;
        D_8006ECA8 = y;
        return;
    case 7:
        setObjectPosition(D_8006ECBC, x, y);
        D_8006ECC2 = x;
        D_8006ECC4 = y;
        return;
    case 8:
        setObjectPosition(D_8006ECD8, x, y);
        D_8006ECDE = x;
        D_8006ECE0 = y;
        return;
    case 9:
        setObjectPosition(D_8006ECF4, x, y);
        D_8006ECFA = x;
        D_8006ECFC = y;
        return;
    case 10:
        setObjectPosition(D_8006ED10, x, y);
        D_8006ED16 = x;
        D_8006ED18 = y;
        /* fallthrough */
    default:
        return;
    }
}

