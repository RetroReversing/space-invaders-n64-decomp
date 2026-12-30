#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x8];
    u8 unk08;
} UnkObjDef;

typedef struct {
    u8 pad00[0x4C];
    s32 unk4C[20];
    u8 pad9C[0x20];
    UnkObjDef *unkBC;
    u8 padC0[0x3C];
    f32 unkFC[20][3];
    s16 unk1EC[20][3];
} UnkObj;

typedef struct {
    u8 active;
    u8 pad01[3];
    UnkObj *obj;
    u16 unk08;
    u16 unk0A;
    s16 unk0C[20];
    s16 unk34[20];
    void *unk5C[20];
    s16 unkAC;
    s16 unkAE;
    s16 unkB0;
    u8 padB2[2];
    f32 unkB4;
    f32 unkB8;
    f32 unkBC;
    void (*unkC0)(s32);
    s32 unkC4;
} ObjSlot;

extern ObjSlot objSlots[30];
extern s32 objSlotCount;
extern f32 D_8007EBC0[][2];
extern u16 D_8007EC60;

void enableObj(void *);
void disableObj(void *);
void updateObjFlags(void *, s32, s32);
void copyObjectPosition(void *, void *);
void setSpriteFlag(void *, s8);
void *acquireSpriteObj(s16);
void queueSpriteRelease(void *);
void releaseSpriteObj(void *);

/* Per frame, moves every active object slot's falling parts under gravity, spawns or releases their sprites, and when all parts have fallen it disables the object and runs its completion callback. */ void updateFallingObjParts(void) {
    s32 deadParts;
    s32 liveParts;
    s32 partIndex;
    s32 slotIndex;
    u8 fellOff;
                    f32 gravity = gravity;
    f32 partPos[3];
    void *sprite;
    UnkObj *obj;

    for (slotIndex = 0; slotIndex < 30; slotIndex++) {
        if (objSlots[slotIndex].active) {
            enableObj(objSlots[slotIndex].obj);
            obj = objSlots[slotIndex].obj;
            liveParts = 0;
            for (partIndex = 0; partIndex < obj->unkBC->unk08; partIndex++) {
                if (obj->unk4C[partIndex] & 0x10000) {
                    liveParts++;
                }
            }
            deadParts = objSlots[slotIndex].obj->unkBC->unk08 - liveParts;
            if (liveParts != 0) {
                for (partIndex = 0; partIndex < objSlots[slotIndex].obj->unkBC->unk08; partIndex++) {
                    fellOff = 0;
                    if (obj->unk4C[partIndex] & 0x10000) {
                        gravity = 0.25f;
                        obj->unkFC[partIndex][0] = (s32)(objSlots[slotIndex].unkB4 + (f32)objSlots[slotIndex].unk0C[partIndex] * (f32)(s16)objSlots[slotIndex].unk08 * D_8007EBC0[partIndex][0]);
                        obj->unkFC[partIndex][2] = (s32)(objSlots[slotIndex].unkBC + (f32)objSlots[slotIndex].unk0C[partIndex] * (f32)(s16)objSlots[slotIndex].unk08 * D_8007EBC0[partIndex][1]);
                        obj->unkFC[partIndex][1] = (s32)objSlots[slotIndex].unkB8 + (objSlots[slotIndex].unk34[partIndex] * objSlots[slotIndex].unk08 + ((f32)objSlots[slotIndex].unk08 * gravity * (f32)objSlots[slotIndex].unk08));
                        if (obj->unkFC[partIndex][1] > 1350.0) {
                            deadParts++;
                            fellOff = 1;
                            obj->unk4C[partIndex] &= ~0x10000;
                        }
                        D_8007EC60 += 0xB6;
                        obj->unk1EC[partIndex][0] = D_8007EC60;
                        obj->unk1EC[partIndex][1] = D_8007EC60;
                        obj->unk1EC[partIndex][2] = D_8007EC60;
                        partPos[0] = obj->unkFC[partIndex][0];
                        partPos[1] = obj->unkFC[partIndex][1];
                        partPos[2] = obj->unkFC[partIndex][2];
                        if (!fellOff) {
                            if (objSlots[slotIndex].unkAE != -1 && (objSlots[slotIndex].unk08 % objSlots[slotIndex].unk0A) == 0) {
                                sprite = acquireSpriteObj(objSlots[slotIndex].unkAE);
                                if (sprite != NULL) {
                                    queueSpriteRelease(sprite);
                                    copyObjectPosition(sprite, partPos);
                                }
                            }
                            if (objSlots[slotIndex].unkB0 != -1 && (objSlots[slotIndex].unk08 % objSlots[slotIndex].unk0A) == 0) {
                                sprite = acquireSpriteObj(objSlots[slotIndex].unkB0);
                                if (sprite != NULL) {
                                    queueSpriteRelease(sprite);
                                    copyObjectPosition(sprite, partPos);
                                }
                            }
                            if (objSlots[slotIndex].unk08 == 0) {
                                objSlots[slotIndex].unk5C[partIndex] = acquireSpriteObj(objSlots[slotIndex].unkAC);
                                if (objSlots[slotIndex].unk5C[partIndex] != NULL) {
                                    queueSpriteRelease(objSlots[slotIndex].unk5C[partIndex]);
                                    setSpriteFlag(objSlots[slotIndex].unk5C[partIndex], 1);
                                }
                            }
                        }
                        if (fellOff) {
                            releaseSpriteObj(objSlots[slotIndex].unk5C[partIndex]);
                            objSlots[slotIndex].unk5C[partIndex] = NULL;
                            obj->unk1EC[partIndex][0] = 0;
                            obj->unk1EC[partIndex][1] = 0;
                            obj->unk1EC[partIndex][2] = 0;
                        }
                        copyObjectPosition(objSlots[slotIndex].unk5C[partIndex], partPos);
                    }
                }
            }
            if (deadParts == objSlots[slotIndex].obj->unkBC->unk08) {
                objSlotCount--;
                obj = objSlots[slotIndex].obj;
                for (partIndex = 0; partIndex < objSlots[slotIndex].obj->unkBC->unk08; partIndex++) {
                    objSlots[slotIndex].obj->unk4C[partIndex] |= 0x10000;
                }
                disableObj(objSlots[slotIndex].obj);
                objSlots[slotIndex].active = 0;
                ((s16 *)((s8 *)obj + partIndex * 6))[0xF6] = 0;
                ((s16 *)((s8 *)obj + partIndex * 6))[0xF7] = 0;
                ((s16 *)((s8 *)obj + partIndex * 6))[0xF8] = 0;
                obj->unkFC[partIndex][0] = 0;
                obj->unkFC[partIndex][1] = 0;
                obj->unkFC[partIndex][2] = 0;
                updateObjFlags(objSlots[slotIndex].obj, ~0x400000, 0);
                if (objSlots[slotIndex].unkC0 != NULL) {
                    objSlots[slotIndex].unkC0(objSlots[slotIndex].unkC4);
                }
            }
            objSlots[slotIndex].unk08++;
        }
    }
}

