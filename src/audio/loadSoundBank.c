#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u32 flags;
    void *unk4;
    s32 unk8;
    s32 unkC;
} BankSlot;

typedef struct {
    s32 unk0;
    void *unk4;
} SubAItem;

typedef struct {
    u8 flags;
    u8 count;
    u8 pad2[10];
    SubAItem items[1];
} SubA;

typedef struct {
    u8 pad0[8];
    void *unk8;
    u8 padC[2];
    u16 unkE;
} SubB;

typedef struct {
    u8 pad0[2];
    u16 unk2;
} SubC;

typedef struct {
    s32 unk0;
    s16 *unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    void *unk14;
    u32 unk18;
    SubA **unk1C;
    u32 unk20;
    SubB *unk24;
    s32 unk28;
    s32 unk2C;
    u32 unk30;
    SubC **unk34;
} BankFile;

void alBnkfNew(void *, s32); /* matched callee */
extern s32 D_8006E250;
extern s32 D_8006E258;
extern s32 D_8006E260;
extern s32 D_8006E264;
extern s32 D_8006E268;
extern BankSlot trackTable[16];

/* Loads a sound bank from its file image: claims a free slot in the bank table, rebases the bank's internal pointers to the loaded address, registers its sub-tables, and writes the slot index to bankId. */ s32 loadSoundBank(BankFile *bankFile, s32 arg1, u16 *bankId) {
    BankSlot *bankSlot;
    SubA *subTable;
    BankFile *bank;
    u32 i;
    u32 j;

    bankSlot = NULL;
    for (i = 0; i < 16; i++) {
        if (!(trackTable[i].flags & 1)) {
            bankSlot = &trackTable[i];
            bankSlot->flags = 1;
            *bankId = i;
            break;
        }
    }

    bankSlot->unk4 = bankFile;
    bankSlot->unkC = arg1;
    bank = bankFile;
    bank->unk24 = (SubB *)((s32)bank->unk24 + (s32)bank);
    bank->unk14 = (void *)((s32)bank->unk14 + (s32)bank);
    bank->unk1C = (SubA **)((s32)bank->unk1C + (s32)bank);
    bank->unk34 = (SubC **)((s32)bank->unk34 + (s32)bank);
    alBnkfNew(bank, arg1);

    D_8006E250 += *bank->unk4;

    for (i = 0; i < bank->unk18; i++) {
        bank->unk1C[i] = (SubA *)((s32)bank->unk1C[i] + (s32)bankSlot->unk4);
        if (bank->unk1C[i]->flags & 1) {
            subTable = bank->unk1C[i];
            for (j = 0; j < subTable->count; j++) {
                SubAItem *item = (SubAItem *)((s8 *)subTable + (j * 8 + 0xC));
                item->unk4 = (void *)((s32)item->unk4 + (s32)bankSlot->unk4);
            }
        }
    }
    D_8006E260 += bank->unk18;

    for (i = 0; i < bank->unk20; i++) {
        bank->unk24[i].unk8 = (void *)((s32)bank->unk24[i].unk8 + (s32)bankSlot->unk4);
        bank->unk24[i].unkE = *bankId;
    }
    D_8006E264 += bank->unk20;

    for (i = 0; i < bank->unk30; i++) {
        bank->unk34[i] = (SubC *)((s32)bank->unk34[i] + (s32)bankSlot->unk4);
        bank->unk34[i]->unk2 = *bankId;
    }
    D_8006E268 += bank->unk30;
    D_8006E258 += bank->unk10;
    return 0;
}

