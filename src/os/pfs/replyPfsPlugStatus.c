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

s32 osPfsIsPlug(void *, u8 *); /* matched callee */
M2C_UNK osSendMesg(s32, M2C_UNK, M2C_UNK);       /* extern */
extern s8 pfsChannelPlugged;
extern M2C_UNK pfsMesgQueue;

/* Reads the plug status of the controller pak mask for msg's channel into pfsChannelPlugged, then sends a reply to the queue in msg. */ void replyPfsPlugStatus(void *msg) {
    u8 plugBits;
    s32 channel;

    channel = M2C_FIELD(msg, s32 *, 4);
    osPfsIsPlug(&pfsMesgQueue, &plugBits);
    if (((s32) plugBits >> channel) & 1) {
        pfsChannelPlugged = 1;
    } else {
        pfsChannelPlugged = 0;
    }
    osSendMesg(M2C_FIELD(msg, s32 *, 8), 0, 0);
}

