#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern s16 lastMatrixSlot;
extern char rspDmemBase[];

typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif

/* Appends a G_MTX command that loads matrix slot `slot` (64 bytes each, from rspDmemBase) to the display list, but only when it differs from the last slot loaded. Advances the display list pointer. */
void emitMatrixLoadIfChanged(void **dlPtr, s16 slot) {
    Gfx *gfx;

    gfx = (*(Gfx **) dlPtr);
    if (slot != lastMatrixSlot) {
        lastMatrixSlot = slot;
        gRawWords(gfx++, 0xDA380003, (void *) ((slot << 6) + (s8 *)&rspDmemBase));
        (*(Gfx **) dlPtr) = gfx;
    }
}
