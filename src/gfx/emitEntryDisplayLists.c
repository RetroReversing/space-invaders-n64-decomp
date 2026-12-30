#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 recordPoolHead;
extern s32 nextQueueRecord;
s32 func_800031CC();
extern char D_980D8[];

typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gDma1p
#define gDma1p(pkt, c, s, l, p) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL((c), 24, 8) | _SHIFTL((p), 16, 8) | _SHIFTL((l), 0, 16)); _g->words.w1 = (unsigned int)(s); }
#endif
#ifndef gSPDisplayList
#define gSPDisplayList(pkt, dl) gDma1p(pkt, 0xDE, dl, 0, 0)
#endif
/* Emits a call to the fixed display list D_980D8, then emits func_800031CC for each entry in the table range, stepping 0x12 bytes per entry. */ void emitEntryDisplayLists(void **dlPtr) {
    s32 count;
    s32 entry;
    s32 remaining;
    void *temp_v1;

    { Gfx *gfx = (*(Gfx **) dlPtr);
        gSPDisplayList(gfx++, D_980D8);
        (*(Gfx **) dlPtr) = gfx; }
    count = ((u32) ((nextQueueRecord - recordPoolHead) * 0x38E38E39) >> 1) & 0xFFFF;
    if (count != 0) {
        remaining = count;
        entry = recordPoolHead;
        do {
            func_800031CC(dlPtr, entry);
            remaining -= 1;
            entry += 0x12;
        } while (remaining != 0);
    }
}

