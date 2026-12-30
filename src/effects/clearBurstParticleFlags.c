#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 burstParticles;

/* Clears the flags of all 13 burst particles in burstParticles (each entry is 0x24 bytes). */ void clearBurstParticleFlags(void) {
    char *var_v0;
    s32 var_v1;

    var_v1 = 0xD;
    var_v0 = &burstParticles;
    do {
        *(s16 *)var_v0 = 0;
        var_v1 -= 1;
        var_v0 += 0x24;
    } while (var_v1 != 0);
}

