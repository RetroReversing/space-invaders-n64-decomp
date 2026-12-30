#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct { s32 unk0; s32 unk4; } AssetItem;
s32 loadSoundTableEntry(s32);
AssetItem *nextSoundTableItem(s32);
extern s32 D_800B03E8;
extern s32 D_800B03D0[6];
extern s32 D_800B0404;
extern s32 shellBossTracks[5];
extern s32 D_800B0444;
extern s32 seqTrackIds[7];
extern s32 D_800B0418;
extern s32 D_800B0408[4];
extern s32 D_800B0424;
extern s32 D_800B041C[2];
extern s32 D_800B0454;
extern s32 gStageTrackIds[3];
extern s32 D_800B045C;
extern s32 D_800B0458[1];
extern s32 D_800B0470;
extern s32 D_800B0468[2];
extern s32 D_800B0480;
extern s32 D_800B0474[3];
extern s32 D_800B0464;
extern s32 D_800B0460[1];
extern s32 D_800B048C;
extern s32 D_800B0484[2];
extern s32 D_800B0494;
extern s32 D_800B0490[1];
extern s32 D_800B04B0;
extern s32 stageTracks[6];

/* Loads the sound ID tables from the asset bank: for each group, looks up its bank entry and copies the entry's second word into the table. */ void loadSoundTables(void) {
    s32 i;
    AssetItem *entry;
    D_800B03E8 = loadSoundTableEntry(0x12);
    if (!D_800B03E8) return;
    for (i = 0; i < 6; i++) {
        entry = nextSoundTableItem(D_800B03E8);
        if (entry != NULL) {
            D_800B03D0[i] = entry->unk4;
        }
    }
    D_800B0404 = loadSoundTableEntry(0x13);
    if (!D_800B0404) return;
    for (i = 0; i < 5; i++) {
        entry = nextSoundTableItem(D_800B0404);
        if (entry != NULL) {
            shellBossTracks[i] = entry->unk4;
        }
    }
    D_800B0444 = loadSoundTableEntry(0x14);
    if (!D_800B0444) return;
    for (i = 0; i < 7; i++) {
        entry = nextSoundTableItem(D_800B0444);
        if (entry != NULL) {
            seqTrackIds[i] = entry->unk4;
        }
    }
    D_800B0418 = loadSoundTableEntry(0x1B);
    if (!D_800B0418) return;
    for (i = 0; i < 4; i++) {
        entry = nextSoundTableItem(D_800B0418);
        if (entry != NULL) {
            D_800B0408[i] = entry->unk4;
        }
    }
    D_800B0424 = loadSoundTableEntry(0x1C);
    if (!D_800B0424) return;
    for (i = 0; i < 2; i++) {
        entry = nextSoundTableItem(D_800B0424);
        if (entry != NULL) {
            D_800B041C[i] = entry->unk4;
        }
    }
    D_800B0454 = loadSoundTableEntry(0x19);
    if (!D_800B0454) return;
    for (i = 0; i < 3; i++) {
        entry = nextSoundTableItem(D_800B0454);
        if (entry != NULL) {
            gStageTrackIds[i] = entry->unk4;
        }
    }
    D_800B045C = loadSoundTableEntry(0x1A);
    if (!D_800B045C) return;
    for (i = 0; i < 1; i++) {
        entry = nextSoundTableItem(D_800B045C);
        if (entry != NULL) {
            D_800B0458[i] = entry->unk4;
        }
    }
    D_800B0470 = loadSoundTableEntry(0x16);
    if (!D_800B0470) return;
    for (i = 0; i < 2; i++) {
        entry = nextSoundTableItem(D_800B0470);
        if (entry != NULL) {
            D_800B0468[i] = entry->unk4;
        }
    }
    D_800B0480 = loadSoundTableEntry(0x17);
    if (!D_800B0480) return;
    for (i = 0; i < 3; i++) {
        entry = nextSoundTableItem(D_800B0480);
        if (entry != NULL) {
            D_800B0474[i] = entry->unk4;
        }
    }
    D_800B0464 = loadSoundTableEntry(0x15);
    if (!D_800B0464) return;
    for (i = 0; i < 1; i++) {
        entry = nextSoundTableItem(D_800B0464);
        if (entry != NULL) {
            D_800B0460[i] = entry->unk4;
        }
    }
    D_800B048C = loadSoundTableEntry(0x18);
    if (!D_800B048C) return;
    for (i = 0; i < 2; i++) {
        entry = nextSoundTableItem(D_800B048C);
        if (entry != NULL) {
            D_800B0484[i] = entry->unk4;
        }
    }
    D_800B0494 = loadSoundTableEntry(0x1D);
    if (!D_800B0494) return;
    for (i = 0; i < 1; i++) {
        entry = nextSoundTableItem(D_800B0494);
        if (entry != NULL) {
            D_800B0490[i] = entry->unk4;
        }
    }
    D_800B04B0 = loadSoundTableEntry(0x1E);
    if (!D_800B04B0) return;
    for (i = 0; i < 6; i++) {
        entry = nextSoundTableItem(D_800B04B0);
        if (entry != NULL) {
            stageTracks[i] = entry->unk4;
        }
    }
}

