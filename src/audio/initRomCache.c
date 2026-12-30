#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* identical to func_8007A79C in BATTLETANX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004AA40 in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003BF64 in All Star Baseball 99 (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern M2C_UNK romCacheBlocks;
extern u8 romCacheInitFlag;
extern s32 romCacheList;
extern M2C_UNK *romCacheFree;
extern M2C_UNK getRomCacheAddr;

/* Sets up the ROM block cache on first call, stores the flag's address in *outState and returns the getRomCacheAddr entry point. */ M2C_UNK *initRomCache(u8 **outState) {
    u8 *initFlag;
    initFlag = &romCacheInitFlag;
    if ((*initFlag) == 0) {
        romCacheFree = &romCacheBlocks;
        romCacheList = 0;
        (*initFlag) = 1;
    }
    *outState = initFlag;
    return &getRomCacheAddr;
}

