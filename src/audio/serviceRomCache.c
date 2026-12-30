#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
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

s32 osRecvMesg(void *, void *, s32); /* matched callee */
M2C_UNK alLink(void *, void *);                     /* extern */
M2C_UNK alUnlink(void *);                           /* extern */
extern u32 pendingDmaCount;
extern u32 audioFrameCount;
extern M2C_UNK romCacheList;
extern M2C_UNK dmaMsgQueue;

/* Per-audio-frame housekeeping: drains the pending DMA completion messages, then moves ROM cache entries that were not used recently back onto the free list. */ void serviceRomCache(void) {
    s32 dmaMsg[3];
    u32 msgIdx;
    void *nextEntry;
    void *entry;

    msgIdx = 0;
    dmaMsg[0] = 0;
    if (pendingDmaCount != 0) {
        do {
            osRecvMesg(&dmaMsgQueue, &dmaMsg[0], 0);
            msgIdx += 1;
        } while (msgIdx < (u32) pendingDmaCount);
    }
    entry = M2C_FIELD(&romCacheList, M2C_UNK **, 0);
    if (entry != NULL) {
        do {
            nextEntry = M2C_FIELD(entry, M2C_UNK **, 0);
            if ((u32) (M2C_FIELD(entry, s32 *, 0xC) + 1) < (u32) audioFrameCount) {
                if (M2C_FIELD(&romCacheList, M2C_UNK **, 0) == entry) {
                    M2C_FIELD(&romCacheList, M2C_UNK **, 0) = nextEntry;
                }
                alUnlink(entry);
                if (M2C_FIELD(&romCacheList, M2C_UNK **, 4) == NULL) {
                    M2C_FIELD(&romCacheList, M2C_UNK **, 4) = entry;
                    M2C_FIELD(entry, M2C_UNK **, 0) = NULL;
                    M2C_FIELD(entry, s32 *, 4) = 0;
                    goto block_12;
                }
                alLink(entry, M2C_FIELD(&romCacheList, M2C_UNK **, 4));
                entry = nextEntry;
            }
 else {
block_12:
                entry = nextEntry;
            }
        } while (entry != NULL);
    }
    pendingDmaCount = 0;
}

