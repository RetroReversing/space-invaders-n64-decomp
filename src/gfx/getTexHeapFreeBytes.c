#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern s32 texHeapEnd;
extern s32 texHeapCursor;

/* Returns how many bytes are left between the texture heap cursor and its end. */
s32 getTexHeapFreeBytes(void) {
    return texHeapEnd - texHeapCursor;
}
