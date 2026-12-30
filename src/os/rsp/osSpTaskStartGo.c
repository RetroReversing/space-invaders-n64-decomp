#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 __osSpDeviceBusy(void); /* matched callee */
void writeSpStatus(s32); /* matched callee */
/* Waits until the RSP is not busy, then writes 0x125 to the SP status register to start the task. */ void osSpTaskStartGo(void) {
    do {

    } while (__osSpDeviceBusy() != 0);
    writeSpStatus(0x125);
}

