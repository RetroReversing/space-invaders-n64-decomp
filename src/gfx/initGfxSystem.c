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

void waitGfxTasksDone(void); /* matched callee */
void setGfxThreadRef(s32); /* matched callee */
void osStartThread(void *); /* matched callee */
M2C_UNK initGfxTaskPool();                            /* extern */
M2C_UNK queueLoadRequest(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK osCreateThread(M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, s32); /* extern */
extern M2C_UNK gBootLoadBuffer;
extern M2C_UNK D_8009F660;
extern M2C_UNK D_800A1810;
extern M2C_UNK swapDisplayBuffer;
extern M2C_UNK nuGfxThread;

/* Starts the nusys graphics thread, the graphics task pool and thread, and loads the boot data, then waits for the load to finish. */ void initGfxSystem(void) {
    osCreateThread(&D_8009F660, 0x47465820, &nuGfxThread, 0, &D_800A1810, 0x32);
    osStartThread(&D_8009F660);
    setGfxThreadRef((s32) &swapDisplayBuffer);
    initGfxTaskPool();
    queueLoadRequest(&gBootLoadBuffer, 0xF0, 0, 0);
    waitGfxTasksDone();
}

