#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef union {
    struct {
        unsigned int w0;
        unsigned int w1;
    } words;
    long long force_structure_alignment;
} Gfx;

typedef struct {
    u8 pad0[4];
    u16 unk4;
    u16 unk6;
    s32 unk8;
} TexPal;

typedef struct {
    u32 flags;      /* 0x00 */
    u16 width;      /* 0x04 */
    u16 height;     /* 0x06 */
    u8 fmt;         /* 0x08 */
    u8 unk9;        /* 0x09 */
    u8 cms;         /* 0x0A */
    u8 cmt;         /* 0x0B */
    u8 masks;       /* 0x0C */
    u8 maskt;       /* 0x0D */
    u16 line;       /* 0x0E */
    u16 dxt;        /* 0x10 */
    u16 pad12;      /* 0x12 */
    u32 numTexels;  /* 0x14 */
    u32 texAddr;    /* 0x18 */
    TexPal *pal;    /* 0x1C */
} TextureEntry;

#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#define _SHIFTR(v, s, w) ((unsigned int)(((unsigned int)(v) >> (s)) & ((0x01 << (w)) - 1)))

#define gDPNoParam(pkt, cmd) \
    { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#define gDPLoadSync(pkt) gDPNoParam(pkt, 0xE6)
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#define gDPSetTextureImage(pkt, f, s, w, i) \
    { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xFD, 24, 8) | _SHIFTL(f, 21, 3) | _SHIFTL(s, 19, 2) | _SHIFTL((w) - 1, 0, 12); _g->words.w1 = (unsigned int)(i); }
#define gDPSetTile(pkt, fmt, siz, line, tmem, tile, palette, cmt, maskt, shiftt, cms, masks, shifts) \
    { Gfx *_g = (Gfx *)(pkt); \
      _g->words.w0 = _SHIFTL(0xF5, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL(line, 9, 9) | _SHIFTL(tmem, 0, 9); \
      _g->words.w1 = _SHIFTL(tile, 24, 3) | _SHIFTL(palette, 20, 4) | _SHIFTL(cmt, 18, 2) | _SHIFTL(maskt, 14, 4) | _SHIFTL(shiftt, 10, 4) | _SHIFTL(cms, 8, 2) | _SHIFTL(masks, 4, 4) | _SHIFTL(shifts, 0, 4); }
#define gDPLoadBlock(pkt, tile, uls, ult, lrs, dxt) \
    { Gfx *_g = (Gfx *)(pkt); \
      _g->words.w0 = _SHIFTL(0xF3, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12); \
      _g->words.w1 = _SHIFTL(tile, 24, 3) | _SHIFTL(((lrs) <= 2047 ? (lrs) : 2047), 12, 12) | _SHIFTL(dxt, 0, 12); }
#define gDPSetTileSize(pkt, t, uls, ult, lrs, lrt) \
    { Gfx *_g = (Gfx *)(pkt); \
      _g->words.w0 = _SHIFTL(0xF2, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12); \
      _g->words.w1 = _SHIFTL(t, 24, 3) | _SHIFTL(lrs, 12, 12) | _SHIFTL(lrt, 0, 12); }
#define gDPSetTextureLUT(pkt, type) \
    { Gfx *_g = (Gfx *)(pkt); \
      _g->words.w0 = _SHIFTL(0xE3, 24, 8) | _SHIFTL(16, 8, 8) | _SHIFTL(1, 0, 8); \
      _g->words.w1 = (unsigned int)(type); }

void emitTextureLoadIfChanged(Gfx **arg0, s32 arg1);
extern u32 lastTexAddr;
extern s16 lastTexIndex;
extern u16 lastPalette;
extern u16 lastTlutMode;
extern TextureEntry *textureEntries;

/* Emits RDP commands to switch to texture texIndex. The image, TLUT and tile state are only re-sent when they differ from the last texture set. */
void setTextureState(Gfx **dlPtr, s16 texIndex) {
    Gfx *dl = *dlPtr;
    TextureEntry *entry = &textureEntries[texIndex];
    u16 tlutMode = 1;
    u16 palette = 0;

    if ((entry->flags & 0x2000FF00) == 0x20000400) {
        palette = entry->pal->unk4 >> 4;
    }

    if (texIndex == lastTexIndex) {
        if (palette != lastPalette) {
            lastPalette = palette;
            gDPSetTile(dl++, entry->fmt, ((u8 *)&entry->flags)[2] >> 3, entry->line, 0, 0, palette,
                       entry->cmt, entry->maskt, 0, entry->cms, entry->masks, 0);
            *dlPtr = dl;
        }
    } else {
        u16 isTlut = *(u16 *)&entry->flags & 0x2000;
        lastTexIndex = texIndex;
        lastPalette = palette;
        if (isTlut) {
            if (lastTlutMode != 0x8000) {
                tlutMode = 0x8000;
            }
            emitTextureLoadIfChanged(&dl, entry->pal->unk8);
        } else if (lastTlutMode != 0) {
            tlutMode = 0;
        }

        if (tlutMode != 1) {
            lastTlutMode = tlutMode;
            gDPSetTextureLUT(dl++, tlutMode);
        }

        if (entry->texAddr != lastTexAddr) {
            s32 mipLevel;
            u32 texSize;
            u16 w, h, lineSize;
            lastTexAddr = entry->texAddr;
            mipLevel = ((u8 *)&entry->flags)[3];
            w = entry->width;
            h = entry->height;
            lineSize = entry->line;
            texSize = ((u8 *)&entry->flags)[2] >> 3;

            gDPSetTextureImage(dl++, entry->fmt, 2, 1, entry->texAddr);
            gDPSetTile(dl++, entry->fmt, 2, 0, 0, 7, 0, entry->cmt, entry->maskt, 0, entry->cms, entry->masks, 0);
            gDPLoadSync(dl++);
            if (mipLevel == 0) {
                gDPLoadBlock(dl++, 7, 0, 0, entry->numTexels - 1, entry->dxt);
                gDPPipeSync(dl++);
                gDPSetTile(dl++, entry->fmt, texSize, lineSize, 0, 0, palette,
                           entry->cmt, entry->maskt, 0, entry->cms, entry->masks, 0);
                gDPSetTileSize(dl++, 0, 0, 0, (w - 1) << 2, (h - 1) << 2);
            } else {
                s32 tmemAddr;
                gDPLoadBlock(dl++, 7, 0, 0, entry->numTexels - 1, 0);
                gDPPipeSync(dl++);
                for (tmemAddr = 0; mipLevel >= 0; mipLevel--) {
                    u32 tmemDelta;
                    gDPSetTile(dl++, entry->fmt, texSize, lineSize, tmemAddr, mipLevel, palette,
                               entry->cmt, ((u8 *)&entry->flags)[3] - mipLevel, mipLevel,
                               entry->cms, ((u8 *)&entry->flags)[3] - mipLevel, mipLevel);
                    gDPSetTileSize(dl++, mipLevel, 0, 0, (w - 1) << 2, (h - 1) << 2);
                    tmemDelta = ((s32)(w * h * 2) >> (2 - texSize)) + 7;
                    tmemDelta >>= 3;
                    if ((u16)tmemDelta < 2) {
                        tmemDelta = 2;
                    }
                    tmemAddr += tmemDelta;
                    lineSize >>= 1;
                    if (lineSize == 0) {
                        lineSize = 1;
                    }
                    w >>= 1;
                    h >>= 1;
                }
            }
        }
        *dlPtr = dl;
    }
}

