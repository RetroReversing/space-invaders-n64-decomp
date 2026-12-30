#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    s32 value;
    s32 soundId;
} SoundTableItem;

typedef struct {
    u8 unk0;
    u8 pad[0xC7];
} EntryC8;

void *allocGameMemory(s32);
s32 loadSoundTableEntry(s32);
SoundTableItem *nextSoundTableItem(s32);

extern u8 ufoCycleIndex;
extern s32 gSoundBufIndex;
extern s32 D_8006E450[1];
extern s32 D_800B4F50;
extern s32 D_800B4F60[9];
extern s32 D_800B545C;
extern s32 D_800B5468[6];
extern s32 D_800B5490[9];
extern s32 D_800B54BC;
extern s32 D_800BECD0[6];
extern s32 D_800BEDD4;
extern s32 D_800BF8C0[9];
extern s32 D_800BFD4C;
extern s32 D_800BFE48[9];
extern s32 D_800C00D8;
extern s32 D_800C00F0;
extern s32 D_800C00F8[9];
extern s32 D_800C02C8;
extern s32 D_800C02F0;
extern EntryC8 *alienRecordTable;
extern s32 D_800D315C;
extern s32 D_800D8D24;
extern s32 D_800D98F0;
extern s32 D_800D9B20;
extern s32 D_800DA144;
extern s32 D_800DA168[6];
extern s32 D_800E38F0[9];
extern s32 D_800E3B38[9];
extern s32 D_800E43C0[10];
extern s32 D_800E5B50[9];
extern s32 D_800E5DA4;
extern u8 alienStateBlockEnd;
extern s32 D_800E6510[9];
extern s32 D_800E6ED8[6];
extern s32 D_800E76B8[9];

/* Loads the fifteen sound tables in order (stopping early if one fails), copies each table's entry ids into its id array, and clears the sound state blocks. */
void initSoundTables(void) {
    s32 i;
    SoundTableItem *item;
    u8 *p;
    s32 *p2;

    gSoundBufIndex = 0;
    for (i = 9, p2 = D_8006E450; i >= 0; i--) {
        (*p2-- = 0);
    }
    ufoCycleIndex = 0;
    alienRecordTable = allocGameMemory(0x2AF8);
    for (i = 0; i < 0x37; i++) {
        alienRecordTable[i].unk0 = 0;
    }

    D_800DA144 = loadSoundTableEntry(1);
    if (D_800DA144 == 0) return;
    D_800D315C = loadSoundTableEntry(2);
    if (D_800D315C == 0) return;
    D_800BEDD4 = loadSoundTableEntry(3);
    if (D_800BEDD4 == 0) return;
    D_800D8D24 = loadSoundTableEntry(4);
    if (D_800D8D24 == 0) return;
    D_800C00D8 = loadSoundTableEntry(5);
    if (D_800C00D8 == 0) return;
    D_800C00F0 = loadSoundTableEntry(6);
    if (D_800C00F0 == 0) return;
    D_800BFD4C = loadSoundTableEntry(7);
    if (D_800BFD4C == 0) return;
    D_800B4F50 = loadSoundTableEntry(8);
    if (D_800B4F50 == 0) return;
    D_800C02F0 = loadSoundTableEntry(9);
    if (D_800C02F0 == 0) return;
    D_800E5DA4 = loadSoundTableEntry(10);
    if (D_800E5DA4 == 0) return;
    D_800B545C = loadSoundTableEntry(11);
    if (D_800B545C == 0) return;
    D_800D9B20 = loadSoundTableEntry(12);
    if (D_800D9B20 == 0) return;
    D_800C02C8 = loadSoundTableEntry(13);
    if (D_800C02C8 == 0) return;
    D_800B54BC = loadSoundTableEntry(14);
    if (D_800B54BC == 0) return;
    D_800D98F0 = loadSoundTableEntry(15);
    if (D_800D98F0 == 0) return;

    for (i = 0; i < 6; i++) {
        item = nextSoundTableItem(D_800DA144);
        if (item != NULL) {
            D_800B5468[i] = item->soundId;
        }
    }
    for (i = 0; i < 6; i++) {
        item = nextSoundTableItem(D_800D315C);
        if (item != NULL) {
            D_800E6ED8[i] = item->soundId;
        }
    }
    for (i = 0; i < 6; i++) {
        item = nextSoundTableItem(D_800BEDD4);
        if (item != NULL) {
            D_800DA168[i] = item->soundId;
        }
    }
    for (i = 0; i < 6; i++) {
        item = nextSoundTableItem(D_800D8D24);
        if (item != NULL) {
            D_800BECD0[i] = item->soundId;
        }
    }
    for (i = 0; i < 9; i++) {
        item = nextSoundTableItem(D_800C00D8);
        if (item != NULL) {
            D_800B4F60[i] = item->soundId;
        }
    }
    for (i = 0; i < 9; i++) {
        item = nextSoundTableItem(D_800C00F0);
        if (item != NULL) {
            D_800BF8C0[i] = item->soundId;
        }
    }
    for (i = 0; i < 10; i++) {
        item = nextSoundTableItem(D_800BFD4C);
        if (item != NULL) {
            D_800E43C0[i] = item->soundId;
        }
    }
    for (i = 0; i < 9; i++) {
        item = nextSoundTableItem(D_800B4F50);
        if (item != NULL) {
            D_800E38F0[i] = item->soundId;
        }
    }
    for (i = 0; i < 9; i++) {
        item = nextSoundTableItem(D_800C02F0);
        if (item != NULL) {
            D_800BFE48[i] = item->soundId;
        }
    }
    for (i = 0; i < 9; i++) {
        item = nextSoundTableItem(D_800E5DA4);
        if (item != NULL) {
            D_800B5490[i] = item->soundId;
        }
    }
    for (i = 0; i < 9; i++) {
        item = nextSoundTableItem(D_800B545C);
        if (item != NULL) {
            D_800C00F8[i] = item->soundId;
        }
    }
    for (i = 0; i < 9; i++) {
        item = nextSoundTableItem(D_800D9B20);
        if (item != NULL) {
            D_800E5B50[i] = item->soundId;
        }
    }
    for (i = 0; i < 9; i++) {
        item = nextSoundTableItem(D_800C02C8);
        if (item != NULL) {
            D_800E3B38[i] = item->soundId;
        }
    }
    for (i = 0; i < 9; i++) {
        item = nextSoundTableItem(D_800B54BC);
        if (item != NULL) {
            D_800E76B8[i] = item->soundId;
        }
    }
    for (i = 0; i < 9; i++) {
        item = nextSoundTableItem(D_800D98F0);
        if (item != NULL) {
            D_800E6510[i] = item->soundId;
        }
    }

    for (i = 15, p = &alienStateBlockEnd; i >= 0; i--) {
        *p-- = 0;
    }
}

