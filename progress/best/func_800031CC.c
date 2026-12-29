typedef struct {
    u16 xl;
    u16 yl;
    u16 xh;
    u16 yh;
    u16 s;
    u16 t;
    u16 unkC;
    u8 unkE;
    u8 unkF;
    u8 unk10;
} Obj;

typedef struct {
    u8 pad0[4];
    u16 w;
    u16 h;
} Sprite;

typedef struct {
    u32 w0;
    u32 w1;
} GfxCmd;

void resetRdpModes(void);
void setTextureState(GfxCmd **, s16);
void emitRdpModes(GfxCmd **, s32, u8);

extern s16 *vtxIndexTable;
extern u8 *textureEntries;

#define gSPTextureRectangle(pkt, xl, yl, xh, yh, tile, s, t, dsdx, dtdy) { \
    { GfxCmd *_g = (pkt)++; _g->w0 = (0xE4000000 | (((xh) & 0xFFF) << 12) | ((yh) & 0xFFF)); _g->w1 = ((((xl) & 0xFFF) << 12) | ((yl) & 0xFFF)); } \
    { GfxCmd *_g = (pkt)++; _g->w0 = 0xE1000000; _g->w1 = ((((s) & 0xFFFF) << 16) | ((t) & 0xFFFF)); } \
    { GfxCmd *_g = (pkt)++; _g->w0 = 0xF1000000; _g->w1 = ((((dsdx) & 0xFFFF) << 16) | ((dtdy) & 0xFFFF)); } \
}

void func_800031CC(GfxCmd **arg0, Obj *arg1) {
    GfxCmd *dl;
    s32 a1;
    s16 idx;
    u8 v0;
    u8 f;
    Sprite *spr;

    dl = *arg0;
    idx = vtxIndexTable[arg1->unkC + arg1->unkE];
    spr = (Sprite *)(textureEntries + (idx << 5));
    resetRdpModes();
    setTextureState(&dl, idx);
    f = arg1->unkF;
    if (f & 1) {
        a1 = 0;
        v0 = 0;
    } else if (f & 2) {
        a1 = 1;
        v0 = (f & 8) ? 1 : 5;
    } else if (f & 0x10) {
        a1 = 2;
        v0 = 1;
    } else {
        a1 = 3;
        v0 = 0;
    }
    emitRdpModes(&dl, a1, v0);
    if (arg1->unk10 == 1) {
        u8 s = arg1->unk10;
        s16 scale = s;
        gSPTextureRectangle(
            dl,
            arg1->xl * 4, arg1->yl * 4,
            (arg1->xl + (spr->w - 1) * scale) * 4,
            (arg1->yl + (spr->h - 1) * scale) * 4,
            0, 0, 0,
            (s << (11 - scale)), (s << (11 - scale))
        );
    } else {
        gSPTextureRectangle(
            dl,
            arg1->xl * 4, arg1->yl * 4, arg1->xh * 4, arg1->yh * 4,
            0, arg1->s << 5, arg1->t << 5, 0x400, 0x400
        );
    }
    *arg0 = dl;
}
