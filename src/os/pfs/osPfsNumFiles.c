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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 __osPfsGetStatus(s32, s32);
s32 __osPfsSelectBank(void *, M2C_UNK);
s32 __osCheckId(void *);
s32 __osContRamRead(s32, s32, s32, s32 *);

/* Counts the used files on the controller pak. Reports the pak's file slot count and the used count. */
s32 osPfsNumFiles(void *pfs, s32 *maxFiles, s32 *usedFiles) {
    union {
        unsigned char bytes[40];
        struct { s32 value; } view_sp10;
        struct { unsigned char pad[4]; u16 value; } view_sp14;
    } m2c_initial_frame;

    s32 i;
    s32 count;
    s32 ret;

    count = 0;
    if (!(M2C_FIELD(pfs, s32 *, 0) & 1)) {
        return 5;
    }
    ret = __osCheckId(pfs);
    if ((ret == 0) && ((M2C_FIELD(pfs, u8 *, 0x65) == 0) || (ret = __osPfsSelectBank(pfs, 0), (ret == 0)))) {
        i = 0;
        if (M2C_FIELD(pfs, s32 *, 0x50) > 0) {
loop_6:
            ret = __osContRamRead(M2C_FIELD(pfs, s32 *, 4), M2C_FIELD(pfs, s32 *, 8), (M2C_FIELD(pfs, s32 *, 0x5C) + i) & 0xFFFF, &m2c_initial_frame.view_sp10.value);
            if (ret == 0) {
                if (m2c_initial_frame.view_sp14.value != 0) {
                    count += m2c_initial_frame.view_sp10.value != 0;
                }
                i += 1;
                if (i >= M2C_FIELD(pfs, s32 *, 0x50)) {
                    goto block_10;
                }
                goto loop_6;
            }
        } else {
block_10:
            *usedFiles = count;
            *maxFiles = M2C_FIELD(pfs, s32 *, 0x50);
            ret = __osPfsGetStatus(M2C_FIELD(pfs, s32 *, 4), M2C_FIELD(pfs, s32 *, 8));
        }
    }
    return ret;
}
