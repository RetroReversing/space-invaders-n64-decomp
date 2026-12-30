#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 pfsPlugJumpArmed;
extern s32 pfsPlugJumpCmd;
extern s32 pfsPlugJumpArg;

typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_80051618_arg0;

/* Arms a pending jump for when a controller pak is plugged in, using the entry's command and argument fields. */ void armPfsPlugJump(void *entry) {
    pfsPlugJumpArmed = 1;
    pfsPlugJumpCmd = (((Rec_func_80051618_arg0 *) entry)->m4);
    pfsPlugJumpArg = (((Rec_func_80051618_arg0 *) entry)->m8);
}

