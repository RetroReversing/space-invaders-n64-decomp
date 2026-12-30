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

M2C_UNK drawFlaggedRecords(s32);                         /* extern */
M2C_UNK drawPoolObjects();                            /* extern */
M2C_UNK submitReadySpriteSlots();                            /* extern */
M2C_UNK drawActiveSprites();                            /* extern */
M2C_UNK queueFlaggedEntries();                            /* extern */
extern s32 D_8006DDD0;
extern s32 nextDrawEntry;
extern s32 drawRecordPool;
extern s32 drawRecordNext;
extern s32 recordPoolHead;
extern s32 nextQueueRecord;

/* Per-frame draw flush: resets the draw-record cursors, then runs each draw pass in order (flagged records, active sprites, pool objects, queued entries, ready sprite slots). */ void flushDrawQueues(void) {
    drawRecordNext = drawRecordPool;
    nextDrawEntry = D_8006DDD0;
    nextQueueRecord = recordPoolHead;
    drawFlaggedRecords(recordPoolHead);
    drawActiveSprites();
    drawPoolObjects();
    queueFlaggedEntries();
    submitReadySpriteSlots();
}

