#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ u8 unkC[0x14];
    /* 0x20 */ f32 unk20;
    /* 0x24 */ f32 unk24;
    /* 0x28 */ f32 unk28;
    /* 0x2C */ f32 unk2C;
    /* 0x30 */ u8 unk30[0xC];
    /* 0x3C */ void *unk3C;
    /* 0x40 */ u8 unk40[0x6];
    /* 0x46 */ s16 unk46;
    /* 0x48 */ u8 unk48[0x4];
    /* 0x4C */ s32 unk4C[20];
    /* 0x9C */ s16 unk9C;
    /* 0x9E */ s16 unk9E;
    /* 0xA0 */ u8 unkA0[0x58];
    /* 0xF8 */ s32 unkF8;
    /* 0xFC */ u8 unkFC[0x168];
    /* 0x264 */ s32 unk264[20];
} Entity;

void *func_800056D0(s32, s32, s32);
void *heapAlloc(s32, s32);
void memset(void *, s32, s32);
extern s32 recordCount;
extern Entity *recordTable;

/* Takes the first free slot in the entity pool, zeroes it, and sets up the per-type buffers and sizes for the requested entity type. Returns NULL if the pool is full. */ Entity *spawnEntity(s32 type) {
    Entity *entity;
    s32 freeSlot;
    s32 i;

    freeSlot = -1;
    entity = NULL;
    for (i = 0; (i < recordCount) & (freeSlot < 0); i++) {
        if (recordTable[i].unk0 == 0) {
            freeSlot = i;
            entity = &recordTable[i];
        }
    }
    if (entity == NULL) {
        return NULL;
    }
    memset(entity, 0, sizeof(Entity));
    entity->unk4 = 1;
    entity->unk9E = -1;
    entity->unk9C = -1;
    entity->unk0 = type;
    entity->unk8 = 0;
    entity->unkF8 = 0;
    entity->unk20 = 1.0f;
    entity->unk24 = 1.0f;
    entity->unk28 = 1.0f;
    switch (type) {
    case 1:
        entity->unk3C = heapAlloc(0xDC, 0);
        memset(entity->unk3C, 0, 0xDC);
        *(s16 *)((char *)entity->unk3C + 0xD8) = 0x78;
        *(s8 *)((char *)entity->unk3C + 0x4D) = 0x14;
        entity->unk2C = 220.0f;
        entity->unk4 |= 4;
        for (i = 0; i < 20; i++) {
            entity->unk4C[i] = (i + 0x10000) | 0x180000;
            entity->unk264[i] = 0x808080;
        }
        break;
    case 2:
        entity->unk2C = 1200.0f;
        for (i = 0; i < 20; i++) {
            entity->unk4C[i] = (i + 0x10000) | 0x180000;
        }
        break;
    case 3:
        entity->unk4 |= 0x50;
        entity->unk2C = 80.0f;
        for (i = 0; i < 20; i++) {
            entity->unk4C[i] = (i + 0x10000) | 0x180000;
        }
        break;
    case 4:
        entity->unk2C = 50.0f;
        entity->unk3C = func_800056D0(0, 0, 0xFF);
        break;
    case 5:
        entity->unk3C = heapAlloc(0x10, 0);
        memset(entity->unk3C, 0, 0x10);
        entity->unk46 = 1;
        entity->unk2C = 64.0f;
        break;
    case 7:
        entity->unk3C = heapAlloc(0x104, 0);
        memset(entity->unk3C, 0, 0x104);
        break;
    case 8:
        break;
    }
    return entity;
}

