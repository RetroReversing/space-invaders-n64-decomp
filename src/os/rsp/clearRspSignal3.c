#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void writeSpStatus(s32); /* matched callee */
/* Writes 0x400 to the RSP status register, which clears signal 3. */ /* Writes 0x400 to the RSP status register, clearing signal 3 (the audio thread's yield handshake). */ void clearRspSignal3(void) {
    writeSpStatus(0x400);
}

