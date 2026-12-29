typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    s16 unk0;
    u16 unk2;
    s32 unk4;
    void *unk8;
} UnkS2;

typedef struct {
    s16 unk0;
    u16 unk2;
    u8 unk4[3];
    s8 unk7;
    s32 unk8;
    Gfx *unkC;
} UnkV1;

extern Gfx *dlHeapCursor;
extern UnkS2 *smallPoolNext;
extern UnkV1 *entryPoolNext;
extern s32 slotPool2Base;
extern s32 D_800E4EE0;
extern u16 unloadTimer;
extern char D_02000000[];

void setShadowParams(UnkS2 *, u16, u8, s32);

UnkS2 *func_800056D0(u16 arg0, s16 arg1, u8 arg2) {
    UnkS2 *s2;
    UnkV1 *v1;
    Gfx *gfx;
    Gfx *g0, *g1, *g2, *g3;
    s32 s0;
    u16 t2;
    s32 a3;

    Gfx **gfxp = &dlHeapCursor;
    UnkV1 **v1p = &entryPoolNext;
    UnkS2 **s2p = &smallPoolNext;
    s32 *a3p = &slotPool2Base;

    gfx = *gfxp;
    s2 = *s2p;
    do { v1 = *v1p;
    a3 = *a3p;
    t2 = unloadTimer;
    s0 = (u32)(a3 - D_800E4EE0) >> 4;
    do {
        *s2p = s2 + 1; } while (0); *v1p = v1 + 1; } while (0);
    unloadTimer = t2 + 1;
    a3 += 0x40;
    *a3p = a3;

    v1->unk2 = t2;
    v1->unkC = gfx;
    v1->unk7 = 0;
    v1->unk8 = -1;

    s2->unk0 = arg1;
    s2->unk8 = v1;
    s2->unk2 = s0;

    setShadowParams(s2, arg0, arg2, a3);

    g0 = gfx++; g0->w0 = 0xD9FFFBFF; g0->w1 = 0;
    g1 = gfx++; g1->w0 = 0x01004008; g1->w1 = ((s0 & 0xFFFF) * 16) + (u32)D_02000000;
    g2 = gfx++; g2->w0 = 0x06000204;
    g3 = gfx++;
    g2->w1 = 0x0406;
    g3->w0 = 0xDF000000;
    g3->w1 = 0;

    *gfxp = gfx;

    return s2;
}
