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
    s16 *unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    void *unk14;
    u32 unk18;
    void *unk1C;
    u32 unk20;
    void *unk24;
    s32 unk28;
    s32 unk2C;
    u32 unk30;
    void *unk34;
} BankFile;

extern s32 D_8006E134;
extern s32 D_8006E138;
extern s32 D_8006E250;
extern s32 D_8006E258;
extern s32 D_8006E260;
extern s32 D_8006E264;
extern s32 D_8006E268;
extern BankSlot trackTable[16];

/* Unloads sound bank bankId: subtracts the bank's counts from the running totals. If the slot's flag 2 is set,
 * the bank's heap size goes back to the free pool. Then the slot is cleared. */
void unloadSoundBank(u16 bankId) {
    BankSlot *bankSlot = &trackTable[bankId];
    BankFile *bank = bankSlot->unk4;
    s32 newTotal;

    newTotal = D_8006E258;
    newTotal -= bank->unk10;
    D_8006E250 -= *bank->unk4;
    D_8006E260 -= bank->unk18;
    D_8006E258 = newTotal;
    D_8006E264 -= bank->unk20;
    D_8006E268 -= bank->unk30;

    if (bankSlot->flags & 2) {
        bankSlot->unk4 = NULL;
        D_8006E134 -= bankSlot->unk8;
        D_8006E138 += bankSlot->unk8;
    }
    bankSlot->flags = 0;
}
