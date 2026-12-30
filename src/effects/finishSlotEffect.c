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

extern char effectSlotActive[];

/* Draw callback for slot effects: clears the effect's slot active flag, then calls its done callback with the effect's param. */
void finishSlotEffect(void *effect) {
    s32 (*onDone)(s32);

    *(effectSlotActive + M2C_FIELD(effect, s32 *, 0x90)) = 0;
    onDone = M2C_FIELD(effect, s32 (**)(s32), 0x94);
    if (onDone != NULL) {
        onDone(M2C_FIELD(effect, s32 *, 0x4C));
    }
}

