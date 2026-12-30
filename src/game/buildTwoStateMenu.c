#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

M2C_UNK buildMenuFromScript(s32 *, void *);

/* Builds a menu for a two-state option: the menu script gets the first label when the state byte equals onValue, otherwise the second. */ void buildTwoStateMenu(void *menu) {
    s32 menuScript[8];
    u8 *statePtr = M2C_FIELD(menu, u8 **, 4);
    u8 onValue = M2C_FIELD(menu, u8 *, 0xB);

    menuScript[0] = 0x19;
    if (*statePtr == onValue) {
        menuScript[1] = M2C_FIELD(menu, s32 *, 0xC);
    } else {
        menuScript[1] = M2C_FIELD(menu, s32 *, 0x10);
    }
    buildMenuFromScript(menuScript, menu);
}

