#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 key;
    u8 w;
    u8 h;
    u8 row;
    u8 u;
    u8 v;
    u8 pad[2];
} FontEntry;

typedef struct {
    u8 pad0[2];
    u8 count;
    u8 pad3;
    FontEntry *entries;
    s16 texId;
} Font;

typedef struct {
    u8 pad0[4];
    Font *font;
    u16 *xPtr;
    u16 *yPtr;
    u16 xOff;
    u16 yOff;
    u8 text[0x40];
    u8 color;
    u8 fixedWidth;
    s8 highlightIdx;
} MarkupText;

typedef struct {
    s16 x0;
    s16 y0;
    s16 x1;
    s16 y1;
    s16 u;
    s16 v;
    s16 tex;
    s8 flagE;
    s8 flagF;
    s8 flag10;
    u8 pad11;
    u8 active;
} GlyphPrim;

FontEntry *findFontEntry(Font *, u8);
GlyphPrim *allocGlyphPrim(void);
s32 parseDecimalString(u8 *);

/* Draws a markup string as glyph primitives. ^x^N^ sets an absolute x, ^rb^..^re^ right-aligns
 * the enclosed run, ^cb^..^ce^ centres it, and ^sb^..^ce^ centres it and clamps it to the screen. */
void drawMarkupText(MarkupText *markup) {
    u8 unused[16];
    u8 buf[16];
    s32 charIdx;
    u16 penX;
    u8 *cursor;
    u8 *tagEnd;
    u8 *scan;
    FontEntry *glyph;
    GlyphPrim *prim;
    u16 width;
    s32 color;
    s16 texId;

    charIdx = 0;
    cursor = markup->text;
    penX = *markup->xPtr + markup->xOff;
    while (*cursor != '\0') {
        if (*cursor == '^') {
            scan = buf;
            tagEnd = cursor + 2;
            while (*tagEnd != '^') {
                *scan++ = *tagEnd++;
            }
            *scan = '\0';
            switch (cursor[1]) {
                case 'x':
                    penX = *markup->xPtr + parseDecimalString(buf);
                    break;
                case 'r':
                    if (buf[0] == 'b') {
                        scan = tagEnd + 1;
                        while (!(scan[0] == '^' && scan[1] == 'r' && scan[2] == 'e' && scan[3] == '^')) {
                            glyph = findFontEntry(markup->font, *scan);
                            if (markup->fixedWidth != 0) {
                                penX -= markup->fixedWidth;
                            } else {
                                penX -= glyph->w;
                            }
                            scan++;
                        }
                    }
                    break;
                case 'c':
                    if (buf[0] == 'b') {
                        width = 0;
                        scan = tagEnd + 1;
                        while (!(scan[0] == '^' && scan[1] == 'c' && scan[2] == 'e' && scan[3] == '^')) {
                            glyph = findFontEntry(markup->font, *scan);
                            if (markup->fixedWidth != 0) {
                                width += markup->fixedWidth;
                            } else {
                                width += glyph->w;
                            }
                            scan++;
                        }
                        penX = 0x140 - (width >> 1);
                    }
                    break;
                case 's':
                    if (buf[0] == 'b') {
                        width = 0;
                        scan = tagEnd + 1;
                        while (!(scan[0] == '^' && scan[1] == 'c' && scan[2] == 'e' && scan[3] == '^')) {
                            glyph = findFontEntry(markup->font, *scan);
                            if (markup->fixedWidth != 0) {
                                width += markup->fixedWidth;
                            } else {
                                width += glyph->w;
                            }
                            scan++;
                        }
                        penX = penX - (width >> 1);
                        if (penX > 10000) {
                            penX = 0;
                        }
                        if (penX + width > 640) {
                            penX = 640 - width;
                        }
                    }
                    break;
            }
            cursor = tagEnd + 1;
        } else {
            glyph = findFontEntry(markup->font, *cursor);
            prim = allocGlyphPrim();
            if (prim != NULL) {
                if (markup->font->texId == 0x132 && glyph->row >= 2) {
                    prim->x0 = penX;
                    prim->y0 = (*markup->yPtr + markup->yOff) - 10;
                    prim->x1 = penX + glyph->w;
                    prim->y1 = (*markup->yPtr + markup->yOff) + glyph->h - 10;
                } else {
                    prim->x0 = penX;
                    prim->y0 = *markup->yPtr + markup->yOff;
                    prim->x1 = penX + glyph->w;
                    prim->y1 = *markup->yPtr + markup->yOff + glyph->h;
                }
                prim->u = glyph->u;
                prim->v = glyph->v;
                prim->flag10 = 0;
                if (markup->highlightIdx == charIdx) {
                    color = markup->color - 1;
                } else {
                    color = markup->color;
                }
                texId = markup->font->texId;
                if (texId == 0x12C) {
                    prim->tex = texId + glyph->row * 2 + color;
                } else {
                    prim->tex = texId + glyph->row;
                }
                prim->flagE = 0;
                prim->flagF = 10;
                if (markup->fixedWidth != 0) {
                    penX += markup->fixedWidth;
                } else {
                    penX += glyph->w;
                }
            }
            cursor++;
            charIdx++;
        }
    }
}

