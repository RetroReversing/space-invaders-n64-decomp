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

void setObjPosition(void *, void *); /* matched callee */
M2C_UNK setObjMirroredAngle(void *, s16);                 /* extern */
M2C_UNK soundCommand(M2C_UNK, void *, M2C_UNK, M2C_UNK, s32); /* extern */

/* Raises four linked parts by 37.5 per tick until the offset reaches 0, then runs the parts' position and angle updates and plays the rising sound. */ void updateRaiseSequence(void *obj) {
    void *posPtr;
    void *part1;
    void *part2;
    void *part3;

    part1 = M2C_FIELD(obj, M2C_UNK **, 4);
    M2C_FIELD(obj, f32 *, 0x30) = (f32) (M2C_FIELD(obj, f32 *, 0x30) + 37.5f);
    M2C_FIELD(part1, f32 *, 0x14) = (f32) (M2C_FIELD(part1, f32 *, 0x14) + 37.5f);
    part2 = M2C_FIELD(obj, M2C_UNK **, 8);
    M2C_FIELD(part2, f32 *, 0x14) = (f32) (M2C_FIELD(part2, f32 *, 0x14) + 37.5f);
    part3 = M2C_FIELD(obj, M2C_UNK **, 0xC);
    M2C_FIELD(part3, f32 *, 0x14) = (f32) (M2C_FIELD(part3, f32 *, 0x14) + 37.5f);
    if (M2C_FIELD(obj, f32 *, 0x30) == -9000.0f) {
        soundCommand(0xBBC, NULL, 0, 0, 0);
        M2C_FIELD(obj, u8 *, 0x191) = 1U;
    }
    posPtr = obj + 0x28;
    if (M2C_FIELD(obj, f32 *, 0x30) >= 0.0f) {
        M2C_FIELD(obj, f32 *, 0x30) = 0.0f;
        M2C_FIELD(M2C_FIELD(obj, M2C_UNK **, 4), f32 *, 0x14) = 0.0f;
        M2C_FIELD(M2C_FIELD(obj, M2C_UNK **, 8), f32 *, 0x14) = 0.0f;
        M2C_FIELD(M2C_FIELD(obj, M2C_UNK **, 0xC), f32 *, 0x14) = 0.0f;
        M2C_FIELD(obj, s8 *, 0xEC) = 1;
        M2C_FIELD(obj, s8 *, 0x124) = 0;
        return;
    }
    setObjPosition(M2C_FIELD(obj, M2C_UNK **, 0), posPtr);
    setObjPosition(M2C_FIELD(obj, M2C_UNK **, 4), posPtr);
    setObjPosition(M2C_FIELD(obj, M2C_UNK **, 8), posPtr);
    setObjPosition(M2C_FIELD(obj, M2C_UNK **, 0xC), posPtr);
    setObjMirroredAngle(M2C_FIELD(obj, M2C_UNK **, 0), M2C_FIELD(obj, s16 *, 0x76));
    setObjMirroredAngle(M2C_FIELD(obj, M2C_UNK **, 4), M2C_FIELD(obj, s16 *, 0x76));
    setObjMirroredAngle(M2C_FIELD(obj, M2C_UNK **, 8), M2C_FIELD(obj, s16 *, 0x76));
    setObjMirroredAngle(M2C_FIELD(obj, M2C_UNK **, 0xC), M2C_FIELD(obj, s16 *, 0x76));
    if (M2C_FIELD(obj, u8 *, 0x191) != 0) {
        soundCommand(0xFA1, posPtr, 0, 0, 0);
    }
}

