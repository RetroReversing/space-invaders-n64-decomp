#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 texBufHeapEnd;
extern s32 texBufHeapCursor;

/* Returns how much texture buffer space is left between the heap cursor and the heap end, in 16-bit units. */ s32 countFreeTexBuf(void) {
    return (s32) (texBufHeapEnd - texBufHeapCursor) >> 1;
}
