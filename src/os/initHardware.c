#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    unsigned int inst1;
    unsigned int inst2;
    unsigned int inst3;
    unsigned int inst4;
} __osExceptionVector;

extern __osExceptionVector exceptionVectorHandler;
extern unsigned long long osClockRate;
extern s32 osViClock;
extern s32 hwInitDone;
extern s32 osTvType;
extern s32 osResetType;
extern u8 nmiBuffer[];

void bzero(void *, s32);
void osUnmapTLBAll(void);
void saveCartTimings(void);
u32 __osGetCause(void);
u32 __osGetSR(void);
u32 __osSetFpcCsr(u32);
void __osSetSR(u32);
void osMapTLBRdb(void);
s32 siReadWord(u32, u32 *);
s32 siWriteWord(u32, u32);
void osInvalICache(void *, s32);
void osWritebackDCache(void *, s32);

/* Boot-time hardware setup: enables the FPU, resets the PIF, installs the
   exception vectors, clears the NMI buffer on cold boot, picks the VI clock
   from the TV type, and sets up the audio interface. */
void initHardware(void) {
    u32 pifStatus;

    hwInitDone = 1;
    __osSetSR(__osGetSR() | 0x20000000);
    __osSetFpcCsr(0x01000800);
    while (siReadWord(0x1FC007FC, &pifStatus)) {
        ;
    }
    while (siWriteWord(0x1FC007FC, pifStatus | 8)) {
        ;
    }
    *(__osExceptionVector *)0x80000000 = exceptionVectorHandler;
    *(__osExceptionVector *)0x80000080 = exceptionVectorHandler;
    *(__osExceptionVector *)0x80000100 = exceptionVectorHandler;
    *(__osExceptionVector *)0x80000180 = exceptionVectorHandler;
    osWritebackDCache((void *)0x80000000, 0x190);
    osInvalICache((void *)0x80000000, 0x190);
    saveCartTimings();
    osUnmapTLBAll();
    osMapTLBRdb();
    osClockRate = osClockRate * 3 / 4ULL;
    if (osResetType == 0) {
        bzero(nmiBuffer, 0x40);
    }
    if (osTvType == 0) {
        osViClock = 0x02F5B2D2;
    } else if (osTvType == 2) {
        osViClock = 0x02E6025C;
    } else {
        osViClock = 0x02E6D354;
    }
    if (__osGetCause() & 0x1000) {
        while (1) {
            ;
        }
    }
    *(volatile u32 *)0xA4500008 = 1;
    *(volatile u32 *)0xA4500010 = 0x3FFF;
    *(volatile u32 *)0xA4500014 = 0xF;
}
