#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    char pad0[0x8];
    u8 unk8;
} UnkBC;

typedef struct {
    char pad0[0xC];
    f32 unkC;
    f32 unk10;
    f32 unk14;
    char pad18[0xA4];
    UnkBC *unkBC;
} Arg0;

typedef struct {
    char pad0[0x40];
    s16 unk40;
    s16 unk42;
    s16 unk44;
    s16 unk46;
    s16 unk48;
    s16 unk4A;
    s16 unk4C;
    u16 unk4E;
} TableEntry;

typedef struct {
    s8 unk0;
    char pad1[0x3];
    Arg0 *unk4;
    s16 unk8;
    s16 unkA;
    s16 unkC[20];
    s16 unk34[20];
    char pad5C[0x50];
    s16 unkAC;
    s16 unkAE;
    s16 unkB0;
    char padB2[0x2];
    f32 unkB4;
    f32 unkB8;
    f32 unkBC;
    s32 unkC0;
    s32 unkC4;
} Shrapnel;

extern TableEntry shrapnelTable[];
extern s32 objSystemReady;
extern s32 objSlotCount;

Shrapnel *findFreeObjSlot(void);
u32 randomU32(void);
s16 getSpriteIdByDefId(s16);
void updateObjFlags(void *, s32, s32);

/* Spawns one shrapnel piece for owner using the config row typeIndex: random velocities, lifetimes, and the owner's position. */ Shrapnel *spawnShrapnel(Arg0 *owner, s32 typeIndex) {
    TableEntry *cfg = &shrapnelTable[typeIndex];
    Shrapnel *piece = findFreeObjSlot();
    s32 i;

    if (piece == NULL) {
        return NULL;
    }
    piece->unk4 = owner;
    piece->unkC0 = 0;
    piece->unkC4 = 0;
    for (i = 0; i < owner->unkBC->unk8; i++) {
        piece->unkC[i] = cfg->unk46 + (randomU32() % (u32)(cfg->unk48 - cfg->unk46));
        piece->unk34[i] = cfg->unk4A + (randomU32() % (u32)(cfg->unk4C - cfg->unk4A));
    }
    piece->unkAC = getSpriteIdByDefId(cfg->unk40);
    piece->unkAE = getSpriteIdByDefId(cfg->unk42);
    piece->unkB0 = getSpriteIdByDefId(cfg->unk44);
    piece->unkA = objSystemReady * cfg->unk4E;
    piece->unkB4 = owner->unkC;
    piece->unkB8 = owner->unk10;
    piece->unkBC = owner->unk14;
    updateObjFlags(owner, ~0x400000, 0x400000);
    piece->unk0 = 1;
    piece->unk8 = 0;
    objSlotCount++;
    return piece;
}

