#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void setSpriteFlag(void *, s8); /* matched callee */
s16 findSpriteId(M2C_UNK *);                       /* extern */
void *acquireSpriteObj(s16);                           /* extern */
void queueSpriteRelease(void *);
extern s32 D_8006E77C;
extern u8 soundsDisabled;
extern M2C_UNK D_8009930C;
extern M2C_UNK D_80099328;
extern M2C_UNK D_8009933C;
extern M2C_UNK D_80099358;
extern M2C_UNK D_80099374;
extern M2C_UNK D_80099390;
extern M2C_UNK D_800993AC;
extern M2C_UNK D_800993C8;
extern M2C_UNK D_800993E4;
extern M2C_UNK D_80099400;
extern M2C_UNK D_8009941C;
extern M2C_UNK D_80099438;
extern M2C_UNK D_80099454;
extern M2C_UNK D_80099468;
extern M2C_UNK D_8009947C;
extern M2C_UNK D_80099494;
extern M2C_UNK D_800994AC;
extern M2C_UNK D_800994C8;
extern M2C_UNK D_800994E4;
extern M2C_UNK D_800994F8;
extern M2C_UNK D_8009950C;
extern M2C_UNK D_80099520;
extern M2C_UNK D_80099534;
extern M2C_UNK D_80099548;
extern M2C_UNK D_8009955C;
extern M2C_UNK D_80099570;
extern M2C_UNK D_80099584;
extern M2C_UNK D_800995A0;
extern M2C_UNK D_800995B4;
extern M2C_UNK D_800995CC;
extern M2C_UNK D_800995E4;
extern M2C_UNK D_800995F4;
extern M2C_UNK D_80099604;
extern M2C_UNK D_80099614;
extern M2C_UNK D_80099624;
extern M2C_UNK D_80099634;
extern M2C_UNK D_80099648;
extern M2C_UNK D_8009965C;
extern M2C_UNK D_80099670;
extern M2C_UNK D_80099684;
extern M2C_UNK D_80099698;
extern M2C_UNK D_800996AC;
extern M2C_UNK D_800996BC;
extern M2C_UNK D_800996CC;
extern M2C_UNK D_800996DC;
extern M2C_UNK D_800996F0;
extern M2C_UNK D_80099700;
extern M2C_UNK D_80099710;
extern M2C_UNK D_80099720;
extern M2C_UNK D_80099734;
extern M2C_UNK D_80099748;
extern M2C_UNK D_8009975C;
extern M2C_UNK D_80099770;
extern M2C_UNK D_80099784;
extern M2C_UNK D_80099798;
extern M2C_UNK D_800997AC;
extern M2C_UNK D_800997C0;
extern M2C_UNK D_800997D4;
extern M2C_UNK D_800997E8;
extern M2C_UNK D_800997FC;
extern M2C_UNK D_80099810;
extern M2C_UNK D_80099824;
extern M2C_UNK D_80099838;
extern M2C_UNK D_8009984C;
extern M2C_UNK D_80099860;
extern void *D_800B4D94;
extern void *D_800B4E70;
extern void *D_800B5068;
extern void *D_800B5078;
extern void *D_800B54E4;
extern void *D_800B57C8;
extern void *D_800B58A4;
extern void *D_800B5A3C;
extern void *D_800BECF4;
extern void *D_800BED08;
extern void *D_800BF89C;
extern void *D_800BF9EC;
extern void *D_800BFD2C;
extern void *D_800BFD30;
extern void *D_800BFF80;
extern void *D_800BFFC8;
extern void *D_800C00E0;
extern void *D_800C00E8;
extern void *D_800C0210;
extern void *D_800C02BC;
extern void *D_800C24FC;
extern void *D_800C2508;
extern void *D_800C26E4;
extern void *D_800D3140;
extern void *D_800D3144;
extern void *D_800D3148;
extern void *D_800D3234;
extern void *D_800D65BC;
extern void *D_800D6A78;
extern void *D_800D6E08;
extern void *D_800D6E10;
extern void *D_800D7510;
extern void *D_800D8D20;
extern void *D_800D8EF0;
extern void *D_800D8FC0;
extern void *D_800D8FD0;
extern void *D_800D98EC;
extern void *D_800D99C8;
extern void *D_800D9A9C;
extern void *D_800D9B24;
extern void *D_800DA148;
extern void *D_800DA1F8;
extern void *D_800DA2EC;
extern void *D_800DA498;
extern void *D_800DA4A0;
extern void *D_800DA56C;
extern void *D_800E3288;
extern void *D_800E3340;
extern void *D_800E33E4;
extern void *D_800E344C;
extern void *D_800E3540;
extern s32 D_800E3544;
extern void *D_800E3550;
extern void *D_800E3914;
extern void *D_800E3B08;
extern void *D_800E3B10;
extern void *D_800E3B18;
extern void *D_800E3B68;
extern void *D_800E3EC8;
extern void *D_800E3F34;
extern void *D_800E43AC;
extern void *D_800E45BC;
extern void *D_800E4B58;
extern void *D_800E4B78;
extern void *D_800E4C48;
extern void *D_800E4C4C;
extern void *D_800E4C54;
extern void *D_800E4EEC;
extern void *D_800E5CB0;
extern void *D_800E5E7C;
extern void *D_800E5E84;
extern void *D_800E5E8C;
extern void *D_800E5E98;
extern s32 D_800E608C;
extern void *D_800E62D4;
extern void *D_800E62DC;
extern void *D_800E642C;
extern void *D_800E64FC;
extern void *D_800E6500;
extern void *D_800E6610;
extern void *D_800E6958;
extern void *D_800E6964;
extern void *D_800E8310;

typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_80030564_D_800E45BC;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_80030564_D_800BF89C;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_80030564_D_800D9A9C;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_80030564_D_800E62DC;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_80030564_D_800E43AC;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_80030564_D_800B57C8;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_80030564_temp_v0;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_80030564_D_800D3234;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_80030564_D_800E3914;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_80030564_D_800E3B68;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_80030564_D_800D3148;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_80030564_D_800D8FD0;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_80030564_D_800B5A3C;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_80030564_D_800E6610;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_80030564_D_800E5E8C;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_80030564_D_800E3B10;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_80030564_temp_v0_2;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_80030564_D_800E3B08;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_80030564_D_800D8D20;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_80030564_D_800BF9EC;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_80030564_D_800E3B18;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_80030564_D_800E4EEC;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_80030564_D_800B5068;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_80030564_D_800D3140;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_80030564_temp_v0_3;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_80030564_D_800E4C48;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_80030564_D_800C00E8;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_80030564_D_800E6500;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_80030564_D_800E64FC;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_80030564_D_800C02BC;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_80030564_D_800E6958;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_80030564_D_800E3288;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_80030564_D_800C0210;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_80030564_D_800C26E4;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_80030564_temp_v0_4;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_80030564_D_800BFFC8;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_80030564_D_800E4B58;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_80030564_D_800DA56C;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_80030564_temp_v0_5;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_80030564_D_800B54E4;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_80030564_D_800E62D4;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_80030564_D_800D3144;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_80030564_D_800D6E08;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_80030564_D_800E3540;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_80030564_D_800D99C8;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_80030564_D_800E3F34;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_80030564_D_800E5E7C;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_80030564_D_800B5078;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_80030564_temp_v0_6;

/* Acquires the glow/light effect sprites for one stage and sets their flag bit. Does nothing while sounds are disabled. */ /* Looks up and acquires the glow/light effect sprites for one stage, sets their flag bit, then queues the previous set for release. Does nothing while sounds are disabled. */ void loadStageEffectSprites(s32 stage) {
    s32 unused_frame_pad[4]; /* 0x28 frame (0x10 above 0x18); likely unused local buffer/array in original */
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;

    D_8006E77C = 0;
    if (soundsDisabled == 0) {
        switch (stage) {
        case 1:
            D_800E45BC = acquireSpriteObj(findSpriteId("plutogrnglow01"));
            D_800BF89C = acquireSpriteObj(findSpriteId("plutogrnglow02"));
            D_800D9A9C = acquireSpriteObj(findSpriteId("plutogrnglow03"));
            D_800E62DC = acquireSpriteObj(findSpriteId("plutogrnglow04"));
            D_800E43AC = acquireSpriteObj(findSpriteId("plutoredglow01"));
            D_800B57C8 = acquireSpriteObj(findSpriteId("plutoredglow02"));
            temp_v0 = acquireSpriteObj(findSpriteId("plutoredglow03"));
            (((Rec_func_80030564_D_800E45BC *) D_800E45BC)->m8) = (u16) ((((Rec_func_80030564_D_800E45BC *) D_800E45BC)->m8) | 0x8000);
            (((Rec_func_80030564_D_800BF89C *) D_800BF89C)->m8) = (u16) ((((Rec_func_80030564_D_800BF89C *) D_800BF89C)->m8) | 0x8000);
            (((Rec_func_80030564_D_800D9A9C *) D_800D9A9C)->m8) = (u16) ((((Rec_func_80030564_D_800D9A9C *) D_800D9A9C)->m8) | 0x8000);
            (((Rec_func_80030564_D_800E62DC *) D_800E62DC)->m8) = (u16) ((((Rec_func_80030564_D_800E62DC *) D_800E62DC)->m8) | 0x8000);
            (((Rec_func_80030564_D_800E43AC *) D_800E43AC)->m8) = (u16) ((((Rec_func_80030564_D_800E43AC *) D_800E43AC)->m8) | 0x8000);
            (((Rec_func_80030564_D_800B57C8 *) D_800B57C8)->m8) = (u16) ((((Rec_func_80030564_D_800B57C8 *) D_800B57C8)->m8) | 0x8000);
            D_800D7510 = temp_v0;
            (((Rec_func_80030564_temp_v0 *) temp_v0)->m8) = (u16) ((((Rec_func_80030564_temp_v0 *) temp_v0)->m8) | 0x8000);
            queueSpriteRelease(D_800E45BC);
            queueSpriteRelease(D_800BF89C);
            queueSpriteRelease(D_800D9A9C);
            queueSpriteRelease(D_800E62DC);
            queueSpriteRelease(D_800E43AC);
            queueSpriteRelease(D_800B57C8);
            queueSpriteRelease(D_800D7510);
            break;
        case 2:
            D_800D3234 = acquireSpriteObj(findSpriteId("neptuneeffect_greenlight01"));
            D_800E3914 = acquireSpriteObj(findSpriteId("neptuneeffect_greenlight02"));
            D_800E3B68 = acquireSpriteObj(findSpriteId("neptuneeffect_greenlight03"));
            D_800D3148 = acquireSpriteObj(findSpriteId("neptuneeffect_greenlight04"));
            D_800D8FD0 = acquireSpriteObj(findSpriteId("neptuneeffect_greenlight05"));
            D_800B5A3C = acquireSpriteObj(findSpriteId("neptuneeffect_greenlight06"));
            D_800E6610 = acquireSpriteObj(findSpriteId("neptuneeffect_redlight01"));
            D_800E5E8C = acquireSpriteObj(findSpriteId("neptuneeffect_redlight02a"));
            D_800E3B10 = acquireSpriteObj(findSpriteId("neptuneeffect_redlight02b"));
            temp_v0_2 = acquireSpriteObj(findSpriteId(&D_8009930C));
            (((Rec_func_80030564_D_800D3234 *) D_800D3234)->m8) = (u16) ((((Rec_func_80030564_D_800D3234 *) D_800D3234)->m8) | 0x8000);
            (((Rec_func_80030564_D_800E3914 *) D_800E3914)->m8) = (u16) ((((Rec_func_80030564_D_800E3914 *) D_800E3914)->m8) | 0x8000);
            (((Rec_func_80030564_D_800E3B68 *) D_800E3B68)->m8) = (u16) ((((Rec_func_80030564_D_800E3B68 *) D_800E3B68)->m8) | 0x8000);
            (((Rec_func_80030564_D_800D3148 *) D_800D3148)->m8) = (u16) ((((Rec_func_80030564_D_800D3148 *) D_800D3148)->m8) | 0x8000);
            (((Rec_func_80030564_D_800D8FD0 *) D_800D8FD0)->m8) = (u16) ((((Rec_func_80030564_D_800D8FD0 *) D_800D8FD0)->m8) | 0x8000);
            (((Rec_func_80030564_D_800B5A3C *) D_800B5A3C)->m8) = (u16) ((((Rec_func_80030564_D_800B5A3C *) D_800B5A3C)->m8) | 0x8000);
            (((Rec_func_80030564_D_800E6610 *) D_800E6610)->m8) = (u16) ((((Rec_func_80030564_D_800E6610 *) D_800E6610)->m8) | 0x8000);
            (((Rec_func_80030564_D_800E5E8C *) D_800E5E8C)->m8) = (u16) ((((Rec_func_80030564_D_800E5E8C *) D_800E5E8C)->m8) | 0x8000);
            (((Rec_func_80030564_D_800E3B10 *) D_800E3B10)->m8) = (u16) ((((Rec_func_80030564_D_800E3B10 *) D_800E3B10)->m8) | 0x8000);
            D_800E6964 = temp_v0_2;
            (((Rec_func_80030564_temp_v0_2 *) temp_v0_2)->m8) = (u16) ((((Rec_func_80030564_temp_v0_2 *) temp_v0_2)->m8) | 0x8000);
            queueSpriteRelease(D_800D3234);
            queueSpriteRelease(D_800E3914);
            queueSpriteRelease(D_800E3B68);
            queueSpriteRelease(D_800D3148);
            queueSpriteRelease(D_800D8FD0);
            queueSpriteRelease(D_800B5A3C);
            queueSpriteRelease(D_800E6610);
            queueSpriteRelease(D_800E5E8C);
            queueSpriteRelease(D_800E3B10);
            queueSpriteRelease(D_800E6964);
            break;
        case 3:
            D_800E608C = 0;
            D_800DA148 = acquireSpriteObj(findSpriteId(&D_80099328));
            D_800BED08 = acquireSpriteObj(findSpriteId(&D_8009933C));
            D_800D8EF0 = acquireSpriteObj(findSpriteId(&D_80099358));
            D_800D8FC0 = acquireSpriteObj(findSpriteId(&D_80099374));
            D_800B4D94 = acquireSpriteObj(findSpriteId(&D_80099390));
            D_800D65BC = acquireSpriteObj(findSpriteId(&D_800993AC));
            D_800D9B24 = acquireSpriteObj(findSpriteId(&D_800993C8));
            D_800E3340 = acquireSpriteObj(findSpriteId(&D_800993E4));
            D_800BFD2C = acquireSpriteObj(findSpriteId(&D_80099400));
            D_800BFD30 = acquireSpriteObj(findSpriteId(&D_8009941C));
            D_800E344C = acquireSpriteObj(findSpriteId(&D_80099438));
            queueSpriteRelease(D_800DA148);
            queueSpriteRelease(D_800BED08);
            queueSpriteRelease(D_800D8EF0);
            queueSpriteRelease(D_800D8FC0);
            queueSpriteRelease(D_800D9B24);
            queueSpriteRelease(D_800E3340);
            queueSpriteRelease(D_800BFD2C);
            queueSpriteRelease(D_800BFD30);
            queueSpriteRelease(D_800E344C);
            break;
        case 4:
            D_800C24FC = acquireSpriteObj(findSpriteId(&D_80099454));
            D_800D98EC = acquireSpriteObj(findSpriteId(&D_80099468));
            D_800DA498 = acquireSpriteObj(findSpriteId(&D_8009947C));
            D_800E4C4C = acquireSpriteObj(findSpriteId(&D_80099494));
            D_800DA4A0 = acquireSpriteObj(findSpriteId(&D_800994AC));
            D_800B4E70 = acquireSpriteObj(findSpriteId(&D_800994C8));
            queueSpriteRelease(D_800C24FC);
            queueSpriteRelease(D_800D98EC);
            queueSpriteRelease(D_800DA498);
            queueSpriteRelease(D_800E4C4C);
            queueSpriteRelease(D_800DA4A0);
            queueSpriteRelease(D_800B4E70);
            break;
        case 5:
            D_800E3B08 = acquireSpriteObj(findSpriteId(&D_800994E4));
            D_800D8D20 = acquireSpriteObj(findSpriteId(&D_800994F8));
            D_800BF9EC = acquireSpriteObj(findSpriteId(&D_8009950C));
            D_800E3B18 = acquireSpriteObj(findSpriteId(&D_80099520));
            D_800E4EEC = acquireSpriteObj(findSpriteId(&D_80099534));
            D_800B5068 = acquireSpriteObj(findSpriteId(&D_80099548));
            D_800D3140 = acquireSpriteObj(findSpriteId(&D_8009955C));
            temp_v0_3 = acquireSpriteObj(findSpriteId(&D_80099570));
            (((Rec_func_80030564_D_800E3B08 *) D_800E3B08)->m8) = (u16) ((((Rec_func_80030564_D_800E3B08 *) D_800E3B08)->m8) | 0x8000);
            (((Rec_func_80030564_D_800D8D20 *) D_800D8D20)->m8) = (u16) ((((Rec_func_80030564_D_800D8D20 *) D_800D8D20)->m8) | 0x8000);
            (((Rec_func_80030564_D_800BF9EC *) D_800BF9EC)->m8) = (u16) ((((Rec_func_80030564_D_800BF9EC *) D_800BF9EC)->m8) | 0x8000);
            (((Rec_func_80030564_D_800E3B18 *) D_800E3B18)->m8) = (u16) ((((Rec_func_80030564_D_800E3B18 *) D_800E3B18)->m8) | 0x8000);
            (((Rec_func_80030564_D_800E4EEC *) D_800E4EEC)->m8) = (u16) ((((Rec_func_80030564_D_800E4EEC *) D_800E4EEC)->m8) | 0x8000);
            (((Rec_func_80030564_D_800B5068 *) D_800B5068)->m8) = (u16) ((((Rec_func_80030564_D_800B5068 *) D_800B5068)->m8) | 0x8000);
            (((Rec_func_80030564_D_800D3140 *) D_800D3140)->m8) = (u16) ((((Rec_func_80030564_D_800D3140 *) D_800D3140)->m8) | 0x8000);
            D_800D6A78 = temp_v0_3;
            (((Rec_func_80030564_temp_v0_3 *) temp_v0_3)->m8) = (u16) ((((Rec_func_80030564_temp_v0_3 *) temp_v0_3)->m8) | 0x8000);
            queueSpriteRelease(D_800E3B08);
            queueSpriteRelease(D_800D8D20);
            queueSpriteRelease(D_800BF9EC);
            queueSpriteRelease(D_800E3B18);
            queueSpriteRelease(D_800E4EEC);
            queueSpriteRelease(D_800B5068);
            queueSpriteRelease(D_800D3140);
            queueSpriteRelease(D_800D6A78);
            break;
        case 6:
            D_800E3544 = 0;
            D_800E5CB0 = acquireSpriteObj(findSpriteId(&D_80099584));
            D_800E4C54 = acquireSpriteObj(findSpriteId(&D_800995A0));
            D_800E5E98 = acquireSpriteObj(findSpriteId(&D_800995B4));
            D_800C2508 = acquireSpriteObj(findSpriteId(&D_800995CC));
            setSpriteFlag(D_800E5CB0, 0);
            queueSpriteRelease(D_800E5CB0);
            queueSpriteRelease(D_800E5E98);
            queueSpriteRelease(D_800E4C54);
            queueSpriteRelease(D_800C2508);
            break;
        case 7:
            D_800E4C48 = acquireSpriteObj(findSpriteId(&D_800995E4));
            D_800C00E8 = acquireSpriteObj(findSpriteId(&D_800995F4));
            D_800E6500 = acquireSpriteObj(findSpriteId(&D_80099604));
            D_800E64FC = acquireSpriteObj(findSpriteId(&D_80099614));
            D_800C02BC = acquireSpriteObj(findSpriteId(&D_80099624));
            D_800E6958 = acquireSpriteObj(findSpriteId(&D_80099634));
            D_800E3288 = acquireSpriteObj(findSpriteId(&D_80099648));
            D_800C0210 = acquireSpriteObj(findSpriteId(&D_8009965C));
            D_800C26E4 = acquireSpriteObj(findSpriteId(&D_80099670));
            temp_v0_4 = acquireSpriteObj(findSpriteId(&D_80099684));
            (((Rec_func_80030564_D_800E4C48 *) D_800E4C48)->m8) = (u16) ((((Rec_func_80030564_D_800E4C48 *) D_800E4C48)->m8) | 0x8000);
            (((Rec_func_80030564_D_800C00E8 *) D_800C00E8)->m8) = (u16) ((((Rec_func_80030564_D_800C00E8 *) D_800C00E8)->m8) | 0x8000);
            (((Rec_func_80030564_D_800E6500 *) D_800E6500)->m8) = (u16) ((((Rec_func_80030564_D_800E6500 *) D_800E6500)->m8) | 0x8000);
            (((Rec_func_80030564_D_800E64FC *) D_800E64FC)->m8) = (u16) ((((Rec_func_80030564_D_800E64FC *) D_800E64FC)->m8) | 0x8000);
            (((Rec_func_80030564_D_800C02BC *) D_800C02BC)->m8) = (u16) ((((Rec_func_80030564_D_800C02BC *) D_800C02BC)->m8) | 0x8000);
            (((Rec_func_80030564_D_800E6958 *) D_800E6958)->m8) = (u16) ((((Rec_func_80030564_D_800E6958 *) D_800E6958)->m8) | 0x8000);
            (((Rec_func_80030564_D_800E3288 *) D_800E3288)->m8) = (u16) ((((Rec_func_80030564_D_800E3288 *) D_800E3288)->m8) | 0x8000);
            (((Rec_func_80030564_D_800C0210 *) D_800C0210)->m8) = (u16) ((((Rec_func_80030564_D_800C0210 *) D_800C0210)->m8) | 0x8000);
            (((Rec_func_80030564_D_800C26E4 *) D_800C26E4)->m8) = (u16) ((((Rec_func_80030564_D_800C26E4 *) D_800C26E4)->m8) | 0x8000);
            D_800E33E4 = temp_v0_4;
            (((Rec_func_80030564_temp_v0_4 *) temp_v0_4)->m8) = (u16) ((((Rec_func_80030564_temp_v0_4 *) temp_v0_4)->m8) | 0x8000);
            queueSpriteRelease(D_800E4C48);
            queueSpriteRelease(D_800C00E8);
            queueSpriteRelease(D_800E6500);
            queueSpriteRelease(D_800E64FC);
            queueSpriteRelease(D_800C02BC);
            queueSpriteRelease(D_800E6958);
            queueSpriteRelease(D_800E3288);
            queueSpriteRelease(D_800C0210);
            queueSpriteRelease(D_800C26E4);
            queueSpriteRelease(D_800E33E4);
            break;
        case 8:
            D_800BFFC8 = acquireSpriteObj(findSpriteId(&D_80099698));
            D_800E4B58 = acquireSpriteObj(findSpriteId(&D_800996AC));
            D_800DA56C = acquireSpriteObj(findSpriteId(&D_800996BC));
            temp_v0_5 = acquireSpriteObj(findSpriteId(&D_800996CC));
            (((Rec_func_80030564_D_800BFFC8 *) D_800BFFC8)->m8) = (u16) ((((Rec_func_80030564_D_800BFFC8 *) D_800BFFC8)->m8) | 0x8000);
            (((Rec_func_80030564_D_800E4B58 *) D_800E4B58)->m8) = (u16) ((((Rec_func_80030564_D_800E4B58 *) D_800E4B58)->m8) | 0x8000);
            (((Rec_func_80030564_D_800DA56C *) D_800DA56C)->m8) = (u16) ((((Rec_func_80030564_D_800DA56C *) D_800DA56C)->m8) | 0x8000);
            D_800B58A4 = temp_v0_5;
            (((Rec_func_80030564_temp_v0_5 *) temp_v0_5)->m8) = (u16) ((((Rec_func_80030564_temp_v0_5 *) temp_v0_5)->m8) | 0x8000);
            queueSpriteRelease(D_800BFFC8);
            queueSpriteRelease(D_800E4B58);
            queueSpriteRelease(D_800DA56C);
            queueSpriteRelease(D_800B58A4);
            break;
        case 9:
            D_800DA1F8 = acquireSpriteObj(findSpriteId(&D_800996DC));
            D_800E3EC8 = acquireSpriteObj(findSpriteId(&D_800996F0));
            D_800DA2EC = acquireSpriteObj(findSpriteId(&D_80099700));
            D_800BFF80 = acquireSpriteObj(findSpriteId(&D_80099710));
            D_800E5E84 = acquireSpriteObj(findSpriteId(&D_80099720));
            D_800E8310 = acquireSpriteObj(findSpriteId(&D_80099734));
            D_800C00E0 = acquireSpriteObj(findSpriteId(&D_80099748));
            D_800E3550 = acquireSpriteObj(findSpriteId(&D_8009975C));
            D_800E642C = acquireSpriteObj(findSpriteId(&D_80099770));
            D_800BECF4 = acquireSpriteObj(findSpriteId(&D_80099784));

            D_800E4B78 = acquireSpriteObj(findSpriteId(&D_80099798));
            queueSpriteRelease(D_800DA1F8);
            break;
        case 10:
            D_800B54E4 = acquireSpriteObj(findSpriteId(&D_800997AC));
            D_800E62D4 = acquireSpriteObj(findSpriteId(&D_800997C0));
            D_800D3144 = acquireSpriteObj(findSpriteId(&D_800997D4));
            D_800D6E08 = acquireSpriteObj(findSpriteId(&D_800997E8));
            D_800E3540 = acquireSpriteObj(findSpriteId(&D_800997FC));
            D_800D99C8 = acquireSpriteObj(findSpriteId(&D_80099810));
            D_800E3F34 = acquireSpriteObj(findSpriteId(&D_80099824));
            D_800E5E7C = acquireSpriteObj(findSpriteId(&D_80099838));
            D_800B5078 = acquireSpriteObj(findSpriteId(&D_8009984C));
            temp_v0_6 = acquireSpriteObj(findSpriteId(&D_80099860));
            (((Rec_func_80030564_D_800B54E4 *) D_800B54E4)->m8) = (u16) ((((Rec_func_80030564_D_800B54E4 *) D_800B54E4)->m8) | 0x8000);
            (((Rec_func_80030564_D_800E62D4 *) D_800E62D4)->m8) = (u16) ((((Rec_func_80030564_D_800E62D4 *) D_800E62D4)->m8) | 0x8000);
            (((Rec_func_80030564_D_800D3144 *) D_800D3144)->m8) = (u16) ((((Rec_func_80030564_D_800D3144 *) D_800D3144)->m8) | 0x8000);
            (((Rec_func_80030564_D_800D6E08 *) D_800D6E08)->m8) = (u16) ((((Rec_func_80030564_D_800D6E08 *) D_800D6E08)->m8) | 0x8000);
            (((Rec_func_80030564_D_800E3540 *) D_800E3540)->m8) = (u16) ((((Rec_func_80030564_D_800E3540 *) D_800E3540)->m8) | 0x8000);
            (((Rec_func_80030564_D_800D99C8 *) D_800D99C8)->m8) = (u16) ((((Rec_func_80030564_D_800D99C8 *) D_800D99C8)->m8) | 0x8000);
            (((Rec_func_80030564_D_800E3F34 *) D_800E3F34)->m8) = (u16) ((((Rec_func_80030564_D_800E3F34 *) D_800E3F34)->m8) | 0x8000);
            (((Rec_func_80030564_D_800E5E7C *) D_800E5E7C)->m8) = (u16) ((((Rec_func_80030564_D_800E5E7C *) D_800E5E7C)->m8) | 0x8000);
            (((Rec_func_80030564_D_800B5078 *) D_800B5078)->m8) = (u16) ((((Rec_func_80030564_D_800B5078 *) D_800B5078)->m8) | 0x8000);
            D_800D6E10 = temp_v0_6;
            (((Rec_func_80030564_temp_v0_6 *) temp_v0_6)->m8) = (u16) ((((Rec_func_80030564_temp_v0_6 *) temp_v0_6)->m8) | 0x8000);
            queueSpriteRelease(D_800B54E4);
            queueSpriteRelease(D_800E62D4);
            queueSpriteRelease(D_800D3144);
            queueSpriteRelease(D_800D6E08);
            queueSpriteRelease(D_800E3540);
            queueSpriteRelease(D_800D99C8);
            queueSpriteRelease(D_800E3F34);
            queueSpriteRelease(D_800E5E7C);
            queueSpriteRelease(D_800B5078);
            queueSpriteRelease(D_800D6E10);
            break;
        }
    }
D_8006E77C = 0;
}


