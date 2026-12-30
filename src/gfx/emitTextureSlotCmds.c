#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct { u32 f0; u32 f4; } Slot;
extern const Slot textureSlotAddrs[];
typedef struct { u32 w0; u32 w1; } Gfx;
/**
 * Writes two Gfx words for a texture slot's address pair into the display list.
 */
void emitTextureSlotCmds(Gfx **dlPtr, s32 slot) {
    Gfx *cmd = *dlPtr;
    Gfx *gfxCmd;
    gfxCmd = cmd++;
    gfxCmd->w0 = 0xE1000000;
    gfxCmd->w1 = textureSlotAddrs[slot].f4 - 0x80000000;
    gfxCmd = cmd++;
    gfxCmd->w0 = 0xDD0007FF;
    gfxCmd->w1 = textureSlotAddrs[slot].f0 - 0x80000000;
    *dlPtr = cmd;
}

