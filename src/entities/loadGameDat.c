#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    /* 0x00 */ u16 unk00;
    /* 0x02 */ u16 unk02;
    /* 0x04 */ u16 unk04;
    /* 0x06 */ u16 unk06;
    /* 0x08 */ u16 unk08;
    /* 0x0A */ u16 unk0A;
    /* 0x0C */ u8 unk0C;
    /* 0x0D */ u8 unk0D;
    /* 0x0E */ u8 unk0E;
    /* 0x0F */ u8 unk0F;
    /* 0x10 */ u8 unk10;
    /* 0x11 */ u8 pad11;
} FileEntry;

typedef struct {
    /* 0x000 */ f32 unk00;
    /* 0x004 */ f32 unk04;
    /* 0x008 */ u32 unk08;
    /* 0x00C */ u32 unk0C;
    /* 0x010 */ u16 unk10;
    /* 0x012 */ u16 unk12;
    /* 0x014 */ u16 unk14;
    /* 0x016 */ u16 unk16;
    /* 0x018 */ u16 unk18;
    /* 0x01A */ u16 unk1A;
    /* 0x01C */ u16 unk1C;
    /* 0x01E */ u16 unk1E;
    /* 0x020 */ u16 unk20;
    /* 0x022 */ u16 unk22;
    /* 0x024 */ u16 unk24;
    /* 0x026 */ u16 unk26;
    /* 0x028 */ f32 unk28[4];
    /* 0x038 */ f32 unk38[10];
    /* 0x060 */ u8 unk60[0x3C];
    /* 0x09C */ u8 unk9C[0x6E];
    /* 0x10A */ FileEntry entries[16];
} GameDat;

typedef struct {
    /* 0x00 */ u32 unk00;
    /* 0x04 */ u32 unk04;
    /* 0x08 */ u32 unk08;
    /* 0x0C */ u32 unk0C;
    /* 0x10 */ u8 unk10;
    /* 0x11 */ u8 unk11;
    /* 0x12 */ u8 unk12;
    /* 0x13 */ u8 unk13;
    /* 0x14 */ u8 unk14;
    /* 0x15 */ u8 unk15;
    /* 0x16 */ u8 unk16;
    /* 0x17 */ u8 pad17;
} DestEntry;

extern char D_80098A3C[];
extern f32 D_800D9824;
extern f32 D_800DA218;
extern u32 D_800DA308;
extern u32 D_800C0230;
extern u32 D_800D65B8;
extern u32 D_800C02CC;
extern u32 D_800D8FDC;
extern u32 D_800E6EFC;
extern u32 D_800D7598;
extern u32 D_800DA2E8;
extern u32 D_800C023C;
extern u32 D_800BEDD8;
extern u32 D_800D8FC8;
extern u32 D_800D682C;
extern f32 ufoSpeed;
extern u32 D_800E7748;
extern f32 *scaleTable;
extern f32 speedTable[10];
extern DestEntry fileEntries[16];
extern u8 D_800C0248[0x6E];

extern void loadFileRecord(char *name, void *buf);
extern void *allocGameMemory(s32 size);

/* Reads game.dat into a local GameDat and copies its values into the game's tables and globals. Returns 1. */
s32 loadGameDat(void) {
    GameDat gameDat;
    u32 i;

    loadFileRecord(D_80098A3C, &gameDat);
    D_800D9824 = gameDat.unk00 / 2.0f;
    D_800E7748 = gameDat.unk26;
    scaleTable = allocGameMemory((gameDat.unk26 + 1) * 4);
    for (i = 0; i < D_800E7748 + 1; i++) {
        scaleTable[i] = gameDat.unk28[i];
    }
    for (i = 0; i < 10; i++) {
        speedTable[i] = gameDat.unk38[i];
    }
    scaleTable[0] = 0.0f;
    speedTable[0] = 1.0f;
    D_800D65B8 = gameDat.unk10 >> 1;
    D_800DA308 = gameDat.unk08;
    D_800C0230 = gameDat.unk0C;
    D_800C02CC = gameDat.unk12 >> 1;
    D_800D8FDC = gameDat.unk14 >> 1;
    D_800E6EFC = gameDat.unk16 >> 1;
    D_800D7598 = gameDat.unk18 >> 1;
    D_800DA2E8 = gameDat.unk1A >> 1;
    D_800C023C = gameDat.unk1C >> 1;
    D_800BEDD8 = gameDat.unk1E >> 1;
    D_800DA218 = gameDat.unk04 / 2.0f;
    D_800D682C = gameDat.unk22;
    ufoSpeed = (f32)(gameDat.unk24 >> 1);
    D_800D8FC8 = gameDat.unk20 >> 1;
    for (i = 0; i < 16; i++) {
        fileEntries[i].unk00 = gameDat.entries[i].unk00;
        fileEntries[i].unk04 = gameDat.entries[i].unk02;
        fileEntries[i].unk08 = gameDat.entries[i].unk04 >> 1;
        fileEntries[i].unk0C = gameDat.entries[i].unk06 >> 1;
        fileEntries[i].unk10 = gameDat.entries[i].unk0C;
        fileEntries[i].unk11 = gameDat.entries[i].unk0D;
        fileEntries[i].unk12 = gameDat.entries[i].unk0E;
        fileEntries[i].unk13 = gameDat.entries[i].unk0F;
        fileEntries[i].unk14 = gameDat.entries[i].unk10;
        fileEntries[i].unk15 = gameDat.entries[i].unk08;
        fileEntries[i].unk16 = gameDat.entries[i].unk0A;
    }
    for (i = 0; i < 0x6E; i++) {
        D_800C0248[i] = gameDat.unk9C[i];
    }
    return 1;
}

