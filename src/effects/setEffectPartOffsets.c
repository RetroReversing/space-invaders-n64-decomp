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

void copyVec3ToObjPos(void *, void *); /* matched callee */
typedef struct {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x10];
    s32 *unkF0[1];
} Rec_arg0;

/* Copies one offset vector into the position of every part of an effect. Does nothing if effect is NULL. */ void setEffectPartOffsets(Rec_arg0 *effect, f32 offsetX, f32 offsetY, f32 offsetZ) {
    f32 offsetVec[3];
    s32 i;

    if ((void *) effect != NULL) {
        offsetVec[0] = offsetX;
        offsetVec[1] = offsetY;
        offsetVec[2] = offsetZ;
        for (i = 0; i < effect->unkDC; i++) {
            copyVec3ToObjPos(effect->unkF0[i], offsetVec);
        }
    }
}

