#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} GfxCmd;

typedef struct {
    s16 ob[3];
    u16 flag;
    s16 tc[2];
    u8 cn[4];
} ModelVtx;
typedef struct { u32 w[4]; } VtxWords;

typedef struct {
    u16 unk0;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 pad5;
    u16 unk6;
    u16 unk8;
    u16 unkA;
    s16 unkC;
    s16 unkE;
    s16 unk10;
    u16 unk12;
    u8 pad14[4];
    u8 *cmd;
} SrcPart;

typedef struct {
    u16 unk0;
    u8 numParts;
    u8 unk3;
    u16 unk4;
    u8 pad6[4];
    u16 unkA;
    ModelVtx *vtx;
    u8 *normals;
    u8 *unk14;
    SrcPart parts[1];
} SrcModel;

typedef struct {
    u16 unk0;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 pad5[3];
    u16 numBatches;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0xC];
    f32 unk30;
    void *unk34;
} DstPart;

typedef struct {
    u16 unk0;
    u16 scale[3];
    u8 numParts;
    u8 unk9;
    u16 numVtx;
    u8 padC[2];
    u16 vtxBase;
    u8 pad10[8];
    f32 radius;
    ModelVtx *vtx;
    GfxCmd *dl;
    void *unk24;
    DstPart parts[1];
} DstModel;

typedef struct {
    s16 count;
    u16 vtxOffset;
    u8 pad4[3];
    s8 unk7;
    s32 unk8;
    GfxCmd *dl;
} Batch;

s32 getEntryLength(void *);
void relocateModelData(void *);
s32 findArchiveEntry(void *, s32, s32);
s32 loadArchiveEntry(void *, void *);
void *heapAlloc(s32, s32);

extern char D_3000000[];
extern u16 unloadTimer;
extern void *activeArchive;
extern u8 D_800982F8[];
extern Batch *entryPoolNext;
extern ModelVtx *D_800E3440;
extern ModelVtx *slotPoolBase;
extern GfxCmd *dlHeapCursor;

#define EMIT(dl, a, b) { GfxCmd *_g = (dl)++; _g->w0 = (a); _g->w1 = (b); }

/* Loads a model from the archive and builds its vertex list and RSP display list, scaling vertices and expanding the packed part commands. */ void *buildModelDisplayList(s32 assetId, u16 flags, u16 *scale) {
    SrcModel *src;
    DstModel *dst;
    ModelVtx *srcVtx;
    ModelVtx *dstVtx;
    u8 *normTable;
    u16 vtxCount;
    DstPart *dstPart;
    SrcPart *srcPart;
    u16 vtxOffset;
    u16 vtxBase;
    GfxCmd *dl;
    Batch *batch;
    u8 *cmd;
    u8 *p;
    u8 b, g, r;
    u8 done;
    u8 op;
    u8 arg;
    u32 w;

    dst = NULL;
    if ((u8)findArchiveEntry(activeArchive, assetId, 0) == 0) {
        src = heapAlloc(getEntryLength(activeArchive), 2);
        if ((u8)loadArchiveEntry(activeArchive, src) == 0) {
            relocateModelData(src);
            dst = heapAlloc(src->numParts * sizeof(DstPart) + 0x28, 0);
            dst->unk0 = src->unk0;
            dst->numParts = src->numParts;
            dst->unk9 = src->unk3;
            dst->numVtx = src->unk4;
            dst->scale[0] = scale[0];
            dst->scale[1] = scale[1];
            dst->scale[2] = scale[2];
            vtxCount = dst->numVtx;
            dst->radius = (f32)src->unkA;
            do { } while (0);

            dstVtx = slotPoolBase;
            batch = entryPoolNext;
            dl = dlHeapCursor;
            vtxBase = (u32)(dstVtx - D_800E3440);
            dst->dl = dl;
            dst->vtx = dstVtx;
            dst->unk24 = batch;
            dst->vtxBase = vtxBase;

            srcVtx = src->vtx;
            normTable = src->normals;
            while (vtxCount != 0) {
                u16 idx;
                *(VtxWords *)dstVtx = *(VtxWords *)srcVtx;
                dstVtx->ob[0] *= scale[0];
                dstVtx->ob[1] *= scale[1];
                dstVtx->ob[2] *= scale[2];
                if ((idx = dstVtx->flag & 0x7FFF) != 0) {
                    u8 *n = (u8 *)((idx << 2) + (u32)normTable);
                    dstVtx->cn[0] = n[4];
                    dstVtx->cn[1] = n[5];
                    dstVtx->cn[2] = n[6];
                }
                vtxCount--;
                srcVtx++;
                dstVtx++;
            }
            slotPoolBase = dstVtx;
            vtxOffset = 0;

            vtxCount = dst->numParts;
            dstPart = dst->parts;
            srcPart = src->parts;
            while (vtxCount != 0) {
                dstPart->unk18 = (f32)(srcPart->unkC * scale[0]);
                dstPart->unk1C = (f32)(srcPart->unkE * scale[1]);
                dstPart->unk20 = (f32)(srcPart->unk10 * scale[2]);
                dstPart->unkA = srcPart->unk6;
                dstPart->unkC = srcPart->unk8;
                dstPart->unkE = srcPart->unkA;
                dstPart->unk0 = srcPart->unk0;
                dstPart->unk2 = srcPart->unk2;
                dstPart->unk3 = srcPart->unk3;
                dstPart->unk4 = srcPart->unk4;
                b = 0xFF;
                g = 0xFF;
                r = 0xFF;
                done = 0;
                dstPart->unk30 = (f32)srcPart->unk12;
                dstPart->unk34 = batch;
                dstPart->numBatches = 0;
                cmd = srcPart->cmd;
                p = cmd + 1;
                do {
                    op = *cmd & 7;
                    arg = *cmd >> 3;
                    switch (op) {
                    case 0:
                        EMIT(dl, 0xDF000000, 0);
                        batch->count = arg;
                        batch->vtxOffset = vtxOffset;
                        batch->dl = dl;
                        batch->unk7 = 0;
                        batch->unk8 = -1;
                        batch++;
                        dstPart->numBatches++;
                        p++;
                        cmd++;
                        break;
                    case 1:
                        vtxOffset = arg;
                        p++;
                        cmd++;
                        break;
                    case 2: {
                        GfxCmd *_g = dl++;
                        { u32 b1 = p[0], b2 = p[1], b3 = p[2]; w = *cmd | (b1 << 8) | (b2 << 16) | (b3 << 24); p += 4; }
                        {
                            u32 v0 = (w >> 3) & 0x7F;
                            u32 n = (w >> 10);
                            _g->w0 = (0x01000000 | (v0 << 12)) | ((((n & 0x7F) + v0) & 0x7F) << 1);
                            _g->w1 = (u32)(D_3000000 + ((vtxBase + (w >> 17)) << 4));
                        }
                        cmd += 4;
                        break;
                    }
                    case 3:
                        w = *cmd | (p[0] << 8);
                        if (!(w & 0x8000)) {
                            if (w & 0x400) {
                                EMIT(dl, 0xD9FFFBFF, 0);
                            }
                            if (w & 8) {
                                EMIT(dl, 0xD7000000, 0);
                            }
                            if (w & 0x40) {
                                EMIT(dl, 0xE2001E01, 0);
                            }
                            if (w & 0x20) {
                                if (w & 0x10) {
                                    EMIT(dl, 0xFC26A1FF, 0x1FFC923C);
                                    if (flags & 8) {
                                        EMIT(dl, 0xE200001C, 0x0C182078);
                                    } else {
                                        EMIT(dl, 0xE200001C, 0x0C182048);
                                    }
                                } else {
                                    EMIT(dl, 0xFC127E24, 0xFFFFF9FC);
                                    if (flags & 8) {
                                        EMIT(dl, 0xE200001C, 0x00552230);
                                    } else {
                                        EMIT(dl, 0xE200001C, 0x0F0A4000);
                                    }
                                }
                            }
                            p += 2;
                            cmd += 2;
                        } else {
                            if (w & 0x400) {
                                EMIT(dl, 0xD9FFFFFF, 0x400);
                            }
                            if (w & 8) {
                                if (w & 0x10) {
                                    EMIT(dl, 0xD7002802, 0xFFFFFFFF);
                                    EMIT(dl, 0xE3000F00, 0x10000);
                                    EMIT(dl, 0xE3000A01, 0x100000);
                                } else {
                                    EMIT(dl, 0xD7000002, 0xFFFFFFFF);
                                    EMIT(dl, 0xE3000F00, 0);
                                    EMIT(dl, 0xE3000A01, 0);
                                }
                            }
                            if (w & 0x100) {
                                EMIT(dl, 0xFCFFFFFF, 0xFFFE793C);
                            }
                            if (w & 0x80) {
                                EMIT(dl, 0xFCFFFFFF, 0xFFFDF6FB);
                            }
                            if (w & 0x40) {
                                EMIT(dl, 0xE2001E01, 1);
                                if (flags & 8) {
                                    EMIT(dl, 0xE200001C, 0x0C4C3078);
                                } else {
                                    EMIT(dl, 0xE200001C, 0x0C087008);
                                }
                                if (w & 0x10) {
                                    EMIT(dl, 0xFC26A1FF, 0x1FFC923C);
                                } else {
                                    EMIT(dl, 0xFC127E24, 0xFFFFF9FC);
                                }
                            }
                            if (w & 0x20) {
                                if (w & 0x10) {
                                    EMIT(dl, 0xFC26A061, 0x15FC9379);
                                    if (flags & 8) {
                                        EMIT(dl, 0xE200001C, 0x0C184A50);
                                    } else {
                                        EMIT(dl, 0xE200001C, 0x0C184240);
                                    }
                                } else {
                                    EMIT(dl, 0xFC127E24, 0xFFFFF3F9);
                                    if (flags & 8) {
                                        EMIT(dl, 0xE200001C, 0x00504A50);
                                    } else {
                                        EMIT(dl, 0xE200001C, 0x00504240);
                                    }
                                }
                            }
                            p += 2;
                            cmd += 2;
                        }
                        break;
                    case 4:
                        arg >>= 3;
                        w = p[0] | (p[1] << 8) | (p[2] << 16);
                        {
                            u8 v0 = w & 0x3F;
                            u8 v1 = (w >> 6) & 0x3F;
                            u8 v2 = (w >> 12) & 0x3F;
                            u8 v3 = w >> 18;
                            switch (arg) {
                            case 0:
                                break;
                            case 1:
                                break;
                            case 2:
                                EMIT(dl, (v0 << 17) | (v2 << 9) | (v1 << 1) | 0x05000000, 0);
                                break;
                            case 3: {
                                u32 a0 = v0 << 17;
                                u8 a1 = v2 * 2;
                                EMIT(dl, a0 | (a1 << 8) | (v1 * 2) | 0x06000000,
                                     a0 | ((v3 << 9) & 0xFE00) | a1);
                                break;
                            }
                            }
                        }
                        p += 4;
                        cmd += 4;
                        break;
                    case 5:
                        b = p[2];
                        g = p[1];
                        r = p[0];
                        p += 4;
                        cmd += 4;
                        break;
                    case 6: {
                        u8 a = p[0];
                        if ((arg & 7) == 0) {
                            EMIT(dl, 0xFA000000, a | ((b << 24) | (g << 16) | (r << 8)));
                        } else {
                            EMIT(dl, D_800982F8[arg & 7] << 24, a | ((b << 24) | (g << 16) | (r << 8)));
                        }
                        p += 2;
                        cmd += 2;
                        break;
                    }
                    case 7:
                        done = 1;
                    default:
                        p++;
                        cmd++;
                        break;
                    }
                } while (!done);
                { GfxCmd *_g = dl++; vtxCount--; srcPart++; dstPart++; _g->w0 = 0xDF000000; _g->w1 = 0; }
            }
            dlHeapCursor = dl;
            entryPoolNext = batch;
            unloadTimer += dst->unk9;
        }
    }
    return dst;
}

