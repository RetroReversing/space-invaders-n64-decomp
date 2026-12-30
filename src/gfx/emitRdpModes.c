#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} GfxCmd;

extern s8 cachedRdpRenderMode;
extern s8 cachedRdpCombineMode;
extern u8 rdpNeedsReset;

/* Writes the RDP display-list commands for a render mode and a color-combine mode, but only for
 * the ones that changed since the last call (-1 means keep). Sets gfxp past the commands written. */
void emitRdpModes(GfxCmd **gfxp, s8 renderMode, s8 combineMode) {
    GfxCmd *gfx = *gfxp;

    if (renderMode != -1 && renderMode != cachedRdpRenderMode) {
        cachedRdpRenderMode = renderMode;
        if (rdpNeedsReset != 0) {
            GfxCmd *g = gfx++;
            rdpNeedsReset = 0;
            g->w0 = 0xD9FDFFFF;
            g->w1 = 0;
        }
        switch (renderMode) {
        case 0:
            gfx->w0 = 0xE200001C;
            gfx->w1 = 0x0F0A4000;
            break;
        case 4:
            gfx->w0 = 0xE200001C;
            gfx->w1 = 0x00552230;
            break;
        case 1:
            gfx->w0 = 0xE200001C;
            gfx->w1 = 0x00504240;
            break;
        case 5:
            gfx->w0 = 0xE200001C;
            gfx->w1 = 0x00504A50;
            break;
        case 2:
            gfx->w0 = 0xE200001C;
            gfx->w1 = 0x0F0A7008;
            break;
        case 6:
            gfx->w0 = 0xE200001C;
            gfx->w1 = 0x00553078;
            break;
        case 3:
            gfx->w0 = 0xE200001C;
            gfx->w1 = 0x055A4340;
            break;
        case 7:
            gfx->w0 = 0xE200001C;
            gfx->w1 = 0x055A4370;
            break;
        }
        gfx++;
        *gfxp = gfx;
    }

    if (combineMode != -1 && combineMode != cachedRdpCombineMode) {
        cachedRdpCombineMode = combineMode;
        switch (combineMode) {
        case 0:
            gfx->w0 = 0xFCFFFFFF;
            gfx->w1 = 0xFFFCF87C;
            break;
        case 1:
            gfx->w0 = 0xFCFFFFFF;
            gfx->w1 = 0xFFFCF279;
            break;
        case 2:
            gfx->w0 = 0xFCFF99FF;
            gfx->w1 = 0xFF30FE7F;
            break;
        case 3:
            gfx->w0 = 0xFC127E24;
            gfx->w1 = 0xFFFFF9FC;
            break;
        case 4:
            gfx->w0 = 0xFC121824;
            gfx->w1 = 0xFF33FFFF;
            break;
        case 5:
            gfx->w0 = 0xFCFFFFFF;
            gfx->w1 = 0xFFFE793C;
            break;
        }
        gfx++;
        *gfxp = gfx;
    }
}

