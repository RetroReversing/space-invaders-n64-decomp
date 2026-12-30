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
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern s32 D_8006DD10;
extern s32 renderVertBuf;
extern s32 mtx44Pool;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
#ifndef gDma1p
#define gDma1p(pkt, c, s, l, p) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL((c), 24, 8) | _SHIFTL((p), 16, 8) | _SHIFTL((l), 0, 16)); _g->words.w1 = (unsigned int)(s); }
#endif
#ifndef gSPDisplayList
#define gSPDisplayList(pkt, dl) gDma1p(pkt, 0xDE, dl, 0, 0)
#endif
extern Gfx *gfxDlWritePtr;
extern M2C_UNK D_988E0;
extern M2C_UNK D_98910;

/* Appends commands to the frame display list that point segment 6 at the render vertex buffer, D_8006DD10 and the matrix pool (each stored as a physical address), then calls two fixed display lists. */
void emitSegmentSetup(void) {
    void *temp_v0;

    gRawWords(gfxDlWritePtr++, 0xDB060000, 0);
    gRawWords(gfxDlWritePtr++, 0xDB060008, renderVertBuf - 0x80000000);
    gRawWords(gfxDlWritePtr++, 0xDB06000C, D_8006DD10 - 0x80000000);
    gRawWords(gfxDlWritePtr++, 0xDB060010, mtx44Pool - 0x80000000);
    gSPDisplayList(gfxDlWritePtr++, &D_98910);
    gSPDisplayList(gfxDlWritePtr++, &D_988E0);
}
