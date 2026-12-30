#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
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

void setPartRotation(void *, void *); /* matched callee */
typedef struct {
    u8 pad0[0xDC];
    s32 partCount;
    u8 padE0[0x10];
    s32 *parts[1];
} EffectGroup;

/* Moves an effect group to x, y, z: every part is set to the same position. */
void setEffectGroupPosition(EffectGroup *group, f32 x, f32 y, f32 z) {
    f32 pos[3];
    s32 i;

    if ((void *) group != NULL) {
        pos[0] = x;
        pos[1] = y;
        pos[2] = z;
        for (i = 0; i < group->partCount; i++) {
            setPartRotation(group->parts[i], pos);
        }
    }
}

