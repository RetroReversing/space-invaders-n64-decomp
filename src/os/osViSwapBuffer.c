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
typedef struct { u16 flags; u16 pad; s32 framebuffer; } ViNextCtx;

M2C_UNK __osRestoreInt(s32);
s32 __osDisableInt();
extern ViNextCtx *viNextCtx;

/* Sets the framebuffer the VI will show next and flags the context for update. */
void osViSwapBuffer(s32 framebuffer) {
    s32 saved;

    saved = __osDisableInt();
    viNextCtx->framebuffer = framebuffer;
    viNextCtx->flags = (u16) (viNextCtx->flags | 0x10);
    __osRestoreInt(saved);
}
