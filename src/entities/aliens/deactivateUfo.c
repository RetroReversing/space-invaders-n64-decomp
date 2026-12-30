#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void disableObj(void *); /* matched callee */
extern s32 gUfoActiveCount;

typedef struct {
    u8 m0;
    char pad1[0x3];
    void *m4;
} Rec_func_80046E44_arg0;

/* Deactivates a UFO slot if it is active: decrements the active UFO count, clears the flag, and disables its object. */ void deactivateUfo(void *ufo) {
    if ((((Rec_func_80046E44_arg0 *) ufo)->m0) != 0) {
        gUfoActiveCount -= 1;
        (((Rec_func_80046E44_arg0 *) ufo)->m0) = 0U;
        disableObj((((Rec_func_80046E44_arg0 *) ufo)->m4));
    }
}

