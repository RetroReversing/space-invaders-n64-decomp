#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[0x4E];
} Item84;

typedef struct {
    s16 unk0;
    s16 unk2;
    s8 unk4;
    s8 unk5;
    u8 pad6[6];
    u32 unkC;
} Entry10;

extern Entry10 *D_8006DDD0;
extern Entry10 *nextDrawEntry;
extern Item84 *drawRecordPool;
extern Item84 *drawRecordNext;
extern s8 rdpNeedsReset;
extern volatile u16 sceneRequest;
extern u32 D_98060;
extern u32 compareRecordKeys;

void resetRenderListState(void);
void updateObjectMatrices(Item84 *);
void emptyDrawHook(Item84 *);
void emptyRenderHook(Item84 *);
void buildSpriteQuad(Item84 *);
void buildRenderItemQuad(Item84 *);
void emitMatrixLoadIfChanged(Gfx **, s16);
void resetLastMatrixSlot(void);
void emitRdpModes(Gfx **, s8, s8);
void resetRdpModes(void);
void emitTextureSlotCmds(Gfx **, s32);
void emitLightCommands(Gfx **);
void markObjTableDirty(void);
void setTextureState(Gfx **, s16);
void resetTextureCache(void);
void shellSortRecords(Entry10 *, u16, s32, u32 *);

/* Writes this frame's display list: the typed items (switch on item type), then
   the sorted entry records (sorted only in mode 2), each wrapped in the usual
   setup and end commands. Advances *displayListPtr past the commands it wrote. */
void drawRenderList(Gfx **displayListPtr) {
    Gfx *dl = *displayListPtr;
    Entry10 *base = D_8006DDD0;
    u16 count = drawRecordNext - drawRecordPool;

    if (count != 0) {
        Item84 *item;
        s32 i;
        s32 n16;

        resetTextureCache();
        i = count;
        resetRenderListState();
        resetLastMatrixSlot();
        resetRdpModes();
        item = drawRecordPool;
        rdpNeedsReset = 1;
        for (; i != 0; i--, item++) {
            switch (item->unk4) {
            case 0:
                updateObjectMatrices(item);
                break;
            case 1:
                emptyDrawHook(item);
                break;
            case 3:
                emptyRenderHook(item);
                break;
            case 2:
            case 4:
                buildSpriteQuad(item);
                break;
            case 5:
                buildRenderItemQuad(item);
                break;
            }
        }
        emitTextureSlotCmds(&dl, 1);
        {
            Gfx *g = dl++;
            g->w0 = 0xDE000000;
            g->w1 = (u32)&D_98060;
        }
        markObjTableDirty();
        emitLightCommands(&dl);

        count = (u32)((s32)nextDrawEntry - (s32)base) >> 4;
        if ((sceneRequest & 0xFFFF) == 2 && count >= 3) {
            shellSortRecords(base, count, sizeof(Entry10), &compareRecordKeys);
        }
        n16 = count;
        if (n16 != 0) {
            do {
                setTextureState(&dl, base->unk0);
                emitMatrixLoadIfChanged(&dl, base->unk2);
                emitRdpModes(&dl, base->unk4, base->unk5);
                {
                    Gfx *g = dl++;
                    g->w0 = 0xDE000000;
                    g->w1 = base->unkC - 0x80000000;
                }
                n16--;
                base++;
            } while (n16 != 0);
        }
    } else {
        resetTextureCache();
        resetRenderListState();
        resetLastMatrixSlot();
        resetRdpModes();
        emitTextureSlotCmds(&dl, 1);
        {
            Gfx *g = dl++;
            g->w0 = 0xDE000000;
            g->w1 = (u32)&D_98060;
        }
        markObjTableDirty();
        emitLightCommands(&dl);
    }
    *displayListPtr = dl;
}
