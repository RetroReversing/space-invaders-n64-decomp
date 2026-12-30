#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns 1 if the RSP DMA or I/O queue is busy (SP_STATUS bits 0x1C), else 0. */ s32 __osSpDeviceBusy(void) {
    return (*(volatile s32 *)0xA4040010 & 0x1C) != 0;
}

