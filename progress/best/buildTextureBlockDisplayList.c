typedef struct {
    unsigned int w0;
    unsigned int w1;
} Gfx;

typedef struct {
    u8 pad0[0x8];
    s32 pal;
} TextureInfo;

typedef struct {
    u8 pad0[0x4];
    u16 width;
    u16 height;
    u8 pad8[0x10];
    void *tex;
    TextureInfo *info;
} TextureEntry;

extern TextureEntry *textureEntries;
extern s32 D_98170;

void resetTextureCache(void);
void resetRdpModes(void);
void resetRenderListState(void);
void emitTextureLoadIfChanged(Gfx **dl, s32 pal);

#define gSPDisplayList(pkt, dl) { Gfx *_g = (pkt); _g->w0 = 0xDE000000; _g->w1 = (unsigned int)(dl); }
#define gSPEndDisplayList(pkt) { Gfx *_g = (pkt); _g->w0 = 0xDF000000; _g->w1 = 0; }
#define gDPSetOtherModeH(pkt) { Gfx *_g = (pkt); _g->w0 = 0xE3000A01; _g->w1 = 0; }
#define gDPSetTextureImage(pkt, fmt, siz, w, i) { Gfx *_g = (pkt); _g->w0 = 0xFD000000 | ((fmt) << 21) | ((siz) << 19) | (((w) - 1) & 0xFFF); _g->w1 = (unsigned int)(i); }
#define gDPSetTile(pkt, w0v, w1v) { Gfx *_g = (pkt); _g->w0 = (w0v); _g->w1 = (w1v); }
#define gDPLoadTile(pkt, uls, ult, lrs, lrt) { Gfx *_g = (pkt); _g->w0 = 0xF4000000 | (((uls) & 0xFFF) << 12) | ((ult) & 0xFFF); _g->w1 = (((lrs) & 0xFFF) << 12) | ((lrt) & 0xFFF); }
#define gDPSetTileSize(pkt, uls, ult, lrs, lrt) { Gfx *_g = (pkt); _g->w0 = 0xF2000000 | (((uls) & 0xFFF) << 12) | ((ult) & 0xFFF); _g->w1 = (((lrs) & 0xFFF) << 12) | ((lrt) & 0xFFF); }
#define gSPTextureRectangle(pkt, xl, yl, xh, yh, s, t, dsdx, dtdy) { \
    Gfx *_g = (pkt); _g->w0 = 0xE4000000 | (((xh) & 0xFFF) << 12) | ((yh) & 0xFFF); _g->w1 = (((xl) & 0xFFF) << 12) | ((yl) & 0xFFF); } \
    { Gfx *_g = (pkt); _g->w0 = 0xE1000000; _g->w1 = (((s) & 0xFFFF) << 16) | ((t) & 0xFFFF); } \
    { Gfx *_g = (pkt); _g->w0 = 0xF1000000; _g->w1 = (((dsdx) & 0xFFFF) << 16) | ((dtdy) & 0xFFFF); }

void buildTextureBlockDisplayList(Gfx **gfxp, s16 startIdx, s32 x, u16 y) {
    Gfx *dl = *gfxp;
    s32 i;
    u32 u, v;
    s32 curX;
    s32 baseX;
    s32 key;
    u16 origY;
    TextureEntry *entry;

    gSPDisplayList(dl++, &D_98170);
    resetTextureCache();
    resetRdpModes();
    resetRenderListState();

    origY = y;
    i = 0;
    baseX = x;
    for (; i < 4; i++) {
        entry = &textureEntries[startIdx + i];
        emitTextureLoadIfChanged(&dl, entry->info->pal);
        gDPSetTextureImage(dl++, 2, 1, entry->width, entry->tex);
        gDPSetTile(dl++, 0xF5481000, 0x00080200);
        for (v = 0; v < (u32)(entry->height - 16); v += 32, y += 32) {
            curX = baseX;
            for (u = 16; u < (u32)(entry->width - 16); u += 64, curX += 64) {
                gDPLoadTile(dl++, u << 2, v << 2, (u + 63) << 2, (v + 31) << 2);
                gDPSetTileSize(dl++, u << 2, v << 2, (u + 63) << 2, (v + 31) << 2);
                gSPTextureRectangle(dl++, (curX & 0xFFFF) << 2, (y & 0xFFFF) << 2, ((curX & 0xFFFF) + 63) << 2, ((y & 0xFFFF) + 32) << 2, u << 5, v << 5, 0x1000, 0x0400);
            }
        }
    }

    y = origY;
    i = 4;
    baseX += 304;
    for (; i < 8; i++) {
        entry = &textureEntries[startIdx + i];
        emitTextureLoadIfChanged(&dl, entry->info->pal);
        gDPSetTextureImage(dl++, 2, 1, entry->width, entry->tex);
        gDPSetTile(dl++, 0xF5481000, 0x00080200);
        key = baseX;
        for (v = 0; v < (u32)(entry->height - 16); v += 32, y += 32) {
            curX = key;
            for (u = 0; u < (u32)entry->width; u += 64, curX += 64) {
                gDPLoadTile(dl++, u << 2, v << 2, (u + 63) << 2, (v + 31) << 2);
                gDPSetTileSize(dl++, u << 2, v << 2, (u + 63) << 2, (v + 31) << 2);
                gSPTextureRectangle(dl++, (curX & 0xFFFF) << 2, (y & 0xFFFF) << 2, ((curX & 0xFFFF) + 63) << 2, ((y & 0xFFFF) + 32) << 2, u << 5, v << 5, 0x1000, 0x0400);
            }
        }
    }

    gDPSetOtherModeH(dl++);
    gSPEndDisplayList(dl++);
    *gfxp = dl;
}
