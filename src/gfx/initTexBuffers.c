#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK initIdentityLuts();                            /* extern */
s32 heapAlloc(s32, M2C_UNK);                    /* extern */
extern s32 D_800C02D4;
extern s32 blockPoolEnd;
extern s32 blockPoolCur;
extern s32 D_800D7028;
extern s32 D_800D702C;
extern s32 texBufHeap;
extern s32 D_800E45AC;
extern s32 texBufHeapEnd;
extern s32 texBufHeapCursor;

/* Allocates three texture-buffer regions from the heap, sized by scale (512, 1024 and 256 bytes per unit), and records their start and end addresses in the globals. */ void initTexBuffers(s32 scale) {
    s32 narrowBytes;
    s32 cursorBytes;
    s32 wideBytes;
    s32 buf;
    
    

    cursorBytes = scale << 9;
    buf = heapAlloc(cursorBytes, 0);
    wideBytes = scale << 0xA;
    texBufHeapCursor = buf;
    D_800E45AC = buf;
    texBufHeapEnd = buf + cursorBytes;
    buf = heapAlloc(wideBytes, 0);
    narrowBytes = scale << 8;
    texBufHeap = buf;
    D_800D7028 = buf;
    D_800D702C = buf + wideBytes;
    buf = heapAlloc(narrowBytes, 0);
    blockPoolCur = buf;
    D_800C02D4 = buf;
    blockPoolEnd = buf + narrowBytes;
    initIdentityLuts();
}

