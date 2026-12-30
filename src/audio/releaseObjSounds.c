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

void enableObj(void *); /* matched callee */
M2C_UNK updatePlayerCounter(s32, M2C_UNK);                /* extern */
M2C_UNK queueSpriteRelease(s32);                         /* extern */
extern u8 soundsDisabled;

/* For a live object: on its first call it marks the object as released and clears its timer, then re-enables it and queues release of its sound handles (unless sound is disabled). */ void releaseObjSounds(void *obj) {
    if (M2C_FIELD(obj, u8 *, 0) != 0) {
        if (M2C_FIELD(obj, u8 *, 1) == 0) {
            M2C_FIELD(obj, u8 *, 1) = 1U;
            M2C_FIELD(obj, s8 *, 0x74) = 0;
            updatePlayerCounter(M2C_FIELD(obj, s32 *, 0x28), 2);
        }
        enableObj(M2C_FIELD(obj, M2C_UNK **, 4));
        if (soundsDisabled == 0) {
            queueSpriteRelease(M2C_FIELD(obj, s32 *, 0x9C));
            queueSpriteRelease(M2C_FIELD(obj, s32 *, 0xA0));
            queueSpriteRelease(M2C_FIELD(obj, s32 *, 0x90));
        }
        if (M2C_FIELD(obj, u8 *, 0x64) != 0) {
            queueSpriteRelease(M2C_FIELD(obj, s32 *, 0x94));
            queueSpriteRelease(M2C_FIELD(obj, s32 *, 0x98));
        }
    }
}

