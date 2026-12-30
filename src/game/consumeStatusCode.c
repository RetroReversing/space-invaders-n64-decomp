#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* Returns 1 and clears the status word at obj+0x30 when (status & mask) == code; otherwise returns 0. */ s32 consumeStatusCode(void *obj, s32 code, s32 mask) {
    if (obj != NULL && ((*(s32 *)((s8 *)obj + 0x30) & mask) == code)) {
        *(s32 *)((s8 *)obj + 0x30) = 0;
        return 1;
    }
    return 0;
}

