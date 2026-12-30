#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 menuShutdownStub(void); /* matched callee */
/* Menu shutdown step: returns 1 once the menu shutdown routine reports done (that routine is currently a stub, so this returns 0). */ s32 shutdownMenusStep(void) {
    return (menuShutdownStub() & 0xFF) != 0;
}

