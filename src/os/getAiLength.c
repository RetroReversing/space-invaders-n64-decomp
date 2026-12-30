#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Reads the audio interface length register (AI_LEN_REG at 0xA4500004), the byte count of the DMA buffer still queued. */ s32 getAiLength(void) {
    return *(volatile s32 *)0xA4500004;
}

