#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* Mode-script command 0x04: clears the flag word behind each of the seven flag pointers in the entry. */ void modeClearFlags(void *entry) {
    s32 *flag;

    flag = *(s32 **)((s8 *)entry + 4);
    if (flag != NULL) {
        *flag = 0;
    }
    flag = *(s32 **)((s8 *)entry + 8);
    if (flag != NULL) {
        *flag = 0;
    }
    flag = *(s32 **)((s8 *)entry + 0xC);
    if (flag != NULL) {
        *flag = 0;
    }
    flag = *(s32 **)((s8 *)entry + 0x10);
    if (flag != NULL) {
        *flag = 0;
    }
    flag = *(s32 **)((s8 *)entry + 0x14);
    if (flag != NULL) {
        *flag = 0;
    }
    flag = *(s32 **)((s8 *)entry + 0x18);
    if (flag != NULL) {
        *flag = 0;
    }
    flag = *(s32 **)((s8 *)entry + 0x1C);
    if (flag != NULL) {
        *flag = 0;
    }
}

