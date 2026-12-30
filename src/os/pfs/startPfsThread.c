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

s32 osContInit(void *, u8 *, void *); /* matched callee */
void osCreateMesgQueue(void *, s32, s32); /* matched callee */
void osStartThread(void *); /* matched callee */
M2C_UNK osSetEventMesg(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osCreateThread(M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, s32); /* extern */
extern M2C_UNK pfsMesgBuf;
extern M2C_UNK pfsThread;
extern M2C_UNK sinTable;
extern s32 scClientList;
extern s32 D_800B9C48;
extern M2C_UNK pfsMesgQueue;
extern M2C_UNK pfsThreadEntry;

/* Sets up the controller-pak message queue and controller init, then starts the pfsThreadEntry thread; returns the controller status. */ u8 startPfsThread(void) {
    u8 contStatusBuf[0x1B0];
    u8 contStatus;

    scClientList = 0;
    D_800B9C48 = 0;
    osCreateMesgQueue(&pfsMesgQueue, (s32) &pfsMesgBuf, 8);
    osSetEventMesg(5, &pfsMesgQueue, 0);
    osContInit(&pfsMesgQueue, &contStatus, contStatusBuf);
    osCreateThread(&pfsThread, 0x5349494F, &pfsThreadEntry, 0, &sinTable, 0x73);
    osStartThread(&pfsThread);
    return contStatus;
}

