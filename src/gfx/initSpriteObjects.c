#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void vec3FixedToFloat();
void duplicateSpriteObj();
s32 func_800056D0(s32, s32, s32);
s32 heapAllocBlock(s32);
s32 *getHeapEntryData(s32);
void applyShadowLevel(void *);
void addSpriteTableEntry(void *, u16);
void *createSpriteObj(void);
void copyObjFields(void *, void *);
void memset(void *, s32, s32);

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f_4B1F0;

typedef struct {
    s32 unk0;
    s16 idx;
    s16 unk6;
    u16 flags;
    u8 unkA;
    u8 unkB;
    s16 unkC;
    s16 unkE;
    s16 unk10;
    Vec3f_4B1F0 scale;
    s32 unk20;
    Vec3f_4B1F0 pos;
    s32 unk30;
    Vec3f_4B1F0 rot;
    s32 unk40;
    u8 unk44;
    s8 unk45;
    u8 unk46;
    u8 unk47;
    s32 unk48;
} SpriteObj_4B1F0;

typedef struct {
    s32 unk0;
    s16 unk4;
    s16 unk6;
    u16 unk8;
    u8 unkA;
    u8 unkB;
    s16 unkC;
    s16 unkE;
    s16 unk10;
    u8 pad12[2];
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    s32 unk20;
    f32 unk24;
    f32 unk28;
    f32 unk2C;
    s32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    s32 unk40;
    u8 unk44;
    s8 unk45;
    u8 unk46;
    u8 unk47;
    s32 unk48;
} Rec_D_800B5C20;
typedef struct {
    u8 pad0[4];
    u16 unk4;
    u8 unk6[254];
} Rec_D_800704A0;
extern Rec_D_800B5C20 spriteObjPool[];
extern Rec_D_800704A0 D_800704A0[];
extern const f64 D_8009B308;
extern s32 slotHighWater;
extern s32 childSlotPeak;
extern s32 objSlotHighWater;
extern s32 objStateHighWater;
extern s32 *gSpriteTable;
extern char objStateTable[];
extern char objSlotPool[];
extern u16 activeSpriteIdx[];
extern char slotRecs[];
extern u8 gSpriteCount;
extern u8 D_800E6DA0;
extern s16 activeSpriteCount;
extern s32 spriteObjCount;
extern char childSlotData[];

/* Boot-time setup for the sprite object pool: clears the pool and draw lists, resets the sprite counters, then spawns a sprite object for each D_800704A0 entry whose unk4 is 0. */ void initSpriteObjects(void) {
    s32 i;
    s32 *scratchBuf;
    SpriteObj_4B1F0 *obj;
    u16 savedIdx;
    s32 entryIdx;

    slotHighWater = 0;
    childSlotPeak = 0;
    objSlotHighWater = 0;
    objStateHighWater = 0;
    memset(slotRecs, 0, 0x20);
    memset(objSlotPool, 0, 0x380);
    memset(childSlotData, 0, 0xB60);
    memset(objStateTable, 0, 0xA3B);
    gSpriteCount = 0;
    D_800E6DA0 = 0;
    spriteObjCount = 0;
    activeSpriteCount = 0;
    for (i = 0; i < 0xD8; i++) {
        spriteObjPool[i].unk0 = func_800056D0(2, 0, 0xFF);
        activeSpriteIdx[i] = 0xFFFF;
        spriteObjPool[i].unk8 = 0;
        spriteObjPool[i].unk4 = i;
        spriteObjPool[i].unk6 = 0;
        spriteObjPool[i].unk45 = -1;
        spriteObjPool[i].unk46 = 0;
        spriteObjPool[i].unk47 = 1;
        spriteObjPool[i].unkA = 1;
        spriteObjPool[i].unkB = 1;
        spriteObjPool[i].unkC = 0;
        spriteObjPool[i].unkE = 0;
        spriteObjPool[i].unk10 = 1;
        spriteObjPool[i].unk14 = spriteObjPool[i].unk18 = spriteObjPool[i].unk1C = 1.0f;
        spriteObjPool[i].unk20 = 0;
        spriteObjPool[i].unk24 = spriteObjPool[i].unk28 = spriteObjPool[i].unk2C = 0.0f;
        spriteObjPool[i].unk30 = 0;
        spriteObjPool[i].unk34 = spriteObjPool[i].unk38 = spriteObjPool[i].unk3C = 0.0f;
        spriteObjPool[i].unk40 = 0;
        spriteObjPool[i].unk44 = 1;
        spriteObjPool[i].unk48 = 0;
    }
    scratchBuf = getHeapEntryData(heapAllocBlock(0x14DA));
    gSpriteTable = scratchBuf;
    memset(scratchBuf, 0, 0x14DA);
    for (entryIdx = 0; entryIdx < 0x9D; entryIdx++) {
        if (D_800704A0[entryIdx].unk4 == 0) {
            obj = createSpriteObj();
            savedIdx = obj->idx;
            copyObjFields(obj, (s8 *) &D_800704A0[entryIdx]);
            obj->idx = savedIdx;
            applyShadowLevel(obj);
            vec3FixedToFloat(&obj->pos);
            if ((s32 *) obj->unk30 != NULL) {
                vec3FixedToFloat((char *) (s32 *) obj->unk30 + 0xC);
                vec3FixedToFloat(obj->unk30);
            }
            vec3FixedToFloat(&obj->rot);
            if ((s32 *) obj->unk40 != NULL) {
                vec3FixedToFloat((char *) (s32 *) obj->unk40 + 0xC);
                vec3FixedToFloat(obj->unk40);
            }
            vec3FixedToFloat(&obj->scale);
            if ((f32 *) obj->unk20 != NULL) {
                vec3FixedToFloat((f32 *) obj->unk20);
                vec3FixedToFloat((char *) obj->unk20 + 0xC);
                vec3FixedToFloat((char *) obj->unk20 + 0x18);
                vec3FixedToFloat((char *) obj->unk20 + 0x24);
            }
            obj->rot.y = (f32) ((f64) obj->rot.y + D_8009B308);
            if (obj->unk40 != 0) {
                *(f32 *) ((char *) obj->unk40 + 0x10) = (f32) ((f64) *(f32 *) ((char *) obj->unk40 + 0x10) + D_8009B308);
            }
            obj->flags |= 1;
            addSpriteTableEntry((s8 *) &D_800704A0[entryIdx].unk6, obj->idx);
            for (i = 1; i < obj->unk47; i++) {
                duplicateSpriteObj(obj);
            }
        }
    }
    D_800E6DA0 = gSpriteCount;
}

