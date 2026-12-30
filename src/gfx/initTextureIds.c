#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern s32 loadMaterialTextures(void);
extern s16 D_800E4C50;
extern s16 D_800E4C46;
extern s16 D_800DA194;
extern s16 D_800E4C6C;
extern s16 D_800BFC0C;
extern s16 D_800B55B4;
extern s16 frprimFontId;
extern s16 D_800D8FD8;
extern s16 D_800E4DB4;
extern s16 D_800B5898;

/* Loads the material textures and stores the texture ids for each slot: consecutive ids from the base returned by loadMaterialTextures, and fixed ids (0x132, 0x136) for the rest. */ void initTextureIds(s32 arg0) {
    s32 baseTexId = loadMaterialTextures();

    D_800E4C50 = baseTexId + 1;
    D_800E4C46 = baseTexId + 2;
    D_800DA194 = baseTexId;
    D_800E4DB4 = baseTexId + 3;
    D_800E4C6C = baseTexId + 4;
    D_800BFC0C = baseTexId + 4;
    D_800B55B4 = 0x132;
    frprimFontId = 0x132;
    D_800D8FD8 = 0x132;
    D_800B5898 = 0x136;
}

