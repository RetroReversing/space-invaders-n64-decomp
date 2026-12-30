#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern u8 D_80070217;

/* Returns 1 if bit 1 (value 2) of the status byte at D_80070217 is set, else 0. Purpose of that byte is not yet identified. */ s32 hasStatusFlag2(void) {
    if (D_80070217 & 2) {
        return 1;
    }
    return 0;
}

