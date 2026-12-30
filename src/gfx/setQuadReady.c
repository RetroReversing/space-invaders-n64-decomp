#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Sets the ready bit (bit 0) on a quad's flags byte so it gets drawn. */ void setQuadReady(u8 *flags) {
    *flags |= 1;
}

