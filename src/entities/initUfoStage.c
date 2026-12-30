#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* Stage 8 init hook: sets the UFO stage's starting timers, flags, positions and speeds. */
void initUfoStage(void *stage) {

    *(int *) ((char *) stage + 0xf8) = 20;
    *(int *) ((char *) stage + 0xf4) = 20;
    *(int *) ((char *) stage + 0xfc) = 5;
    *(int *) ((char *) stage + 0x104) = 60;
    *(int *) ((char *) stage + 0x28) = 0;
    *(int *) ((char *) stage + 0x2c) = 0;
    *(int *) ((char *) stage + 0x30) = 0;
    *(int *) ((char *) stage + 0x114) = 0;
    *(int *) ((char *) stage + 0x100) = 0;
    *(signed char *) ((char *) stage + 0x82) = 0;
    *(int *) ((char *) stage + 0x118) = 1;
    *(signed char *) ((char *) stage + 0xec) = 1;
    *(signed char *) ((char *) stage + 0x124) = 1;
    *(signed char *) ((char *) stage + 0x125) = 1;
    *(int *) ((char *) stage + 0xf0) = 0x4B0;
    *(int *) ((char *) stage + 0x128) = 2;
    *(int *) ((char *) stage + 0x130) = 0;
    *(int *) ((char *) stage + 0x134) = 1;
    *(int *) ((char *) stage + 0x138) = 0;
    *(int *) ((char *) stage + 0x13c) = 1;
    *(signed char *) ((char *) stage + 0x144) = 1;
    *(signed char *) ((char *) stage + 0x145) = 1;
    *(signed char *) ((char *) stage + 0x146) = 1;
    *(signed char *) ((char *) stage + 0x147) = 1;
    *(int *) ((char *) stage + 0x164) = 110;
    *(float *) ((char *) stage + 0xe4) = 150.0f;
    *(float *) ((char *) stage + 0xe8) = 150.0f;
}

