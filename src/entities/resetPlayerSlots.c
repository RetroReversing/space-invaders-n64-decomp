#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 active;
    u8 side;
    u8 unk2;
    u8 pad3;
    void *obj;
    s32 unk8;
    f32 unkC;
    s32 unk10;
    u8 pad14[0xC];
    f32 unk20;
    u8 pad24[4];
    s32 unk28;
    u8 pad2C[0xC];
    s32 unk38;
    f32 unk3C;
    f32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    u8 unk58;
    u8 pad59[3];
    s32 unk5C;
    s32 unk60;
    u8 unk64;
    u8 unk65;
    u8 unk66;
    u8 unk67;
    u8 unk68;
    u8 pad69[3];
    f32 unk6C;
    f32 unk70;
    u8 unk74;
    u8 pad75[3];
    s32 unk78;
    s32 unk7C;
    s32 unk80;
    u8 pad84;
    s8 unk85;
    u8 unk86;
    u8 unk87;
    s32 unk88;
    s32 unk8C;
    u8 pad90[0xC];
    void *unk9C;
    void *unkA0;
    u8 unkA4;
    u8 unkA5;
    u8 unkA6;
    u8 padA7;
    s32 unkA8;
    u8 unkAC;
    u8 unkAD;
    u8 unkAE;
    u8 padAF;
    s32 unkB0;
    u8 padB4[0xC];
} Player;

void setObjPosition(void *, void *);
void setObjSerial(void *, u16);
void enableObj(void *);
void resetStageSlots(void *);
s32 setObjMirroredX(void *, s32);
s32 setObjSoundVariant(void *);
s32 resetObjState(void *);
s32 drawScoreDigits(s32);
s32 drawPlayer2ScoreDigits(s32);
s32 updateLivesDisplay(s8);
s32 setHudNumber(s8);

extern s32 D_8006FDB0;
extern s32 D_8006FDB4;
extern u8 soundsDisabled;
extern f32 D_800B4D8C;
extern Player gPlayers[];
extern s32 D_800BFF74;
extern s32 D_800C0230;
extern s32 D_800D65B8;
extern s32 D_800DA308;
extern u8 D_800E3476[];
extern s32 D_800E4EF0;
extern s32 D_800E774C[];

/* Resets the four player slots at the start of a game. Active slots get their object placed and
 * enabled, then their per-life state is cleared; the stage-mode globals pick the starting values. */
void resetPlayerSlots(void) {
    s32 i;
    Player *p;

    D_800BFF74 = 0;
    for (i = 0; i < 4; i++) {
        p = &gPlayers[i];
        if (p->active == 1) {
            setObjSoundVariant(p->obj);
            p->unk8 = 0;
            p->unkC = 915.0f;
            p->unk10 = 0;
            resetObjState(p->obj);
            setObjPosition(p->obj, &p->unk8);
            setObjMirroredX(p->obj, -0x4000);
            enableObj(p->obj);
            if (p->unk28 == 2) {
                setObjSerial(p->obj, *(u16 *)((u8 *)p->obj + 0x44) + 1);
            }
        }
    }

    for (i = 0; i < 4; i++) {
        p = &gPlayers[i];
        if (p->active == 1) {
            resetStageSlots(p);
            p->unk58 = 0;
            p->unk20 = (f32)D_800D65B8 * D_800B4D8C;
            p->unk44 = 0;
            p->unk48 = 0;
            p->unk4C = 0;
            p->unk50 = D_800E4EF0;
            if (D_800E4EF0 == 2) {
                p->unk58 = 5;
            }
            p->unk54 = 0;
            p->unk65 = 0;
            p->unk5C = 0;
            p->unk60 = 0;
            p->unk64 = 0;
            p->unk66 = 1;
            p->unk67 = 0;
            p->unk68 = 0;
            p->unk6C = 74.0f;
            p->unk70 = 52.0f;
            D_800E3476[i] = 0;
            D_800E774C[0] = D_800E774C[1] = 0xFFFF;
            if (p->side == 0) {
                p->unk74 = 1;
                p->unk85 = -1;
            } else {
                p->unk74 = 0;
                p->unk85 = 2;
            }
            p->unk2 = 0;
            p->unk78 = -1;
            p->unk7C = 0;
            p->unk80 = 0;
            p->unk88 = 0;
            if (soundsDisabled != 0) {
                p->unk8C = 0x3E8;
            } else {
                p->unk8C = 0xC350;
            }
            p->unkA4 = 0;
            p->unk86 = 0xFF;
            p->unk87 = 0;
            p->unkAC = 0;
            p->unkAD = 0;
            p->unkAE = 0;
            p->unkA8 = 1;
            p->unk38 = 0;
            p->unkB0 = 0;
            p->unk8 = 0;
            p->unkC = 915.0f;
            p->unk10 = 0;
            if (soundsDisabled != 0) {
                p->unk3C = (f32)D_8006FDB0;
                p->unk40 = (f32)D_8006FDB4;
            } else {
                p->unk3C = (f32)D_800DA308;
                p->unk40 = (f32)D_800C0230;
            }
            if (p->obj != NULL) {
                resetObjState(p->obj);
                setObjPosition(p->obj, &p->unk8);
                setObjMirroredX(p->obj, -0x4000);
                enableObj(p->obj);
            }
            if (p->unk9C != NULL) {
                *(u8 *)(*(u8 **)((u8 *)p->unk9C + 0x48) + 3) = 1;
            }
            if (p->unkA0 != NULL) {
                *(u8 *)(*(u8 **)((u8 *)p->unkA0 + 0x48) + 3) = 1;
            }
            p->unkA5 = 2;
            p->unkA6 = 4;
            if (p->unk28 == 1) {
                drawScoreDigits(p->unk88);
            } else {
                drawPlayer2ScoreDigits(p->unk88);
            }
            if (p->unk28 == 1) {
                updateLivesDisplay(p->unk85);
            } else {
                setHudNumber(p->unk85);
            }
        }
    }
}

