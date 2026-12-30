#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setSpriteFlag(void *, s8); /* matched callee */
void releaseLevelSlots(void);
void emptyLevelHook(s32);
void clearHudGroup(s32);
void releasePlayerObjects(void);
void releaseSpriteObj(void *);

extern u8 soundsDisabled;
extern void *D_800B4D94;
extern void *D_800B4E70;
extern void *D_800B5068;
extern void *D_800B5078;
extern void *D_800B54E4;
extern void *D_800B57C8;
extern void *D_800B58A4;
extern void *D_800B5A3C;
extern void *D_800BED08;
extern void *D_800BF89C;
extern void *D_800BF9EC;
extern void *D_800BFD2C;
extern void *D_800BFD30;
extern void *D_800BFFC8;
extern void *D_800C00E8;
extern void *D_800C0210;
extern void *D_800C02B8;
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
extern void *D_800D9B38;
extern void *D_800DA148;
extern void *D_800DA1F8;
extern void *D_800DA498;
extern void *D_800DA4A0;
extern void *D_800DA56C;
extern void *D_800E3288;
extern void *D_800E3340;
extern void *D_800E33E4;
extern void *D_800E344C;
extern void *D_800E3540;
extern void *D_800E3914;
extern void *D_800E3B08;
extern void *D_800E3B10;
extern void *D_800E3B18;
extern void *D_800E3B68;
extern void *D_800E3F34;
extern void *D_800E43AC;
extern void *D_800E45BC;
extern void *D_800E4B58;
extern void *D_800E4C48;
extern void *D_800E4C4C;
extern void *D_800E4C54;
extern void *D_800E4EEC;
extern void *D_800E5CB0;
extern void *D_800E5E7C;
extern void *D_800E5E8C;
extern void *D_800E5E98;
extern void *D_800E62D4;
extern void *D_800E62DC;
extern void *D_800E64FC;
extern void *D_800E6500;
extern void *D_800E6610;
extern void *D_800E6958;
extern void *D_800E6964;

/* Releases the per-level objects for the given level (1-10) and resets the shared resource tables. */ void unloadLevelAssets(s32 level) {
    releaseLevelSlots();
    emptyLevelHook(level);
    releasePlayerObjects();
    clearHudGroup(0);
    clearHudGroup(2);
    clearHudGroup(1);
    clearHudGroup(3);
    if (soundsDisabled == 0) {
        switch (level) {
        case 1:
            releaseSpriteObj(D_800E45BC);
            releaseSpriteObj(D_800BF89C);
            releaseSpriteObj(D_800D9A9C);
            releaseSpriteObj(D_800E62DC);
            releaseSpriteObj(D_800E43AC);
            releaseSpriteObj(D_800B57C8);
            releaseSpriteObj(D_800D7510);
            break;
        case 2:
            releaseSpriteObj(D_800D3234);
            releaseSpriteObj(D_800E3914);
            releaseSpriteObj(D_800E3B68);
            releaseSpriteObj(D_800D3148);
            releaseSpriteObj(D_800D8FD0);
            releaseSpriteObj(D_800B5A3C);
            releaseSpriteObj(D_800E6610);
            releaseSpriteObj(D_800E5E8C);
            releaseSpriteObj(D_800E3B10);
            releaseSpriteObj(D_800E6964);
            break;
        case 3:
            releaseSpriteObj(D_800DA148);
            releaseSpriteObj(D_800BED08);
            releaseSpriteObj(D_800D8EF0);
            releaseSpriteObj(D_800D8FC0);
            releaseSpriteObj(D_800B4D94);
            releaseSpriteObj(D_800D65BC);
            releaseSpriteObj(D_800D9B24);
            releaseSpriteObj(D_800E3340);
            releaseSpriteObj(D_800BFD2C);
            releaseSpriteObj(D_800BFD30);
            releaseSpriteObj(D_800E344C);
            break;
        case 4:
            releaseSpriteObj(D_800D9B38);
            releaseSpriteObj(D_800C24FC);
            releaseSpriteObj(D_800D98EC);
            releaseSpriteObj(D_800DA498);
            releaseSpriteObj(D_800E4C4C);
            releaseSpriteObj(D_800C02B8);
            releaseSpriteObj(D_800DA4A0);
            releaseSpriteObj(D_800B4E70);
            break;
        case 5:
            releaseSpriteObj(D_800E3B08);
            releaseSpriteObj(D_800D8D20);
            releaseSpriteObj(D_800BF9EC);
            releaseSpriteObj(D_800E3B18);
            releaseSpriteObj(D_800E4EEC);
            releaseSpriteObj(D_800B5068);
            releaseSpriteObj(D_800D3140);
            releaseSpriteObj(D_800D6A78);
            break;
        case 6:
            setSpriteFlag(D_800E5CB0, 0);
            releaseSpriteObj(D_800E5CB0);
            releaseSpriteObj(D_800E5E98);
            releaseSpriteObj(D_800E4C54);
            releaseSpriteObj(D_800C2508);
            break;
        case 7:
            releaseSpriteObj(D_800E4C48);
            releaseSpriteObj(D_800C00E8);
            releaseSpriteObj(D_800E6500);
            releaseSpriteObj(D_800E64FC);
            releaseSpriteObj(D_800C02BC);
            releaseSpriteObj(D_800E6958);
            releaseSpriteObj(D_800E3288);
            releaseSpriteObj(D_800C0210);
            releaseSpriteObj(D_800C26E4);
            releaseSpriteObj(D_800E33E4);
            break;
        case 8:
            releaseSpriteObj(D_800BFFC8);
            releaseSpriteObj(D_800E4B58);
            releaseSpriteObj(D_800DA56C);
            releaseSpriteObj(D_800B58A4);
            break;
        case 9:
            releaseSpriteObj(D_800DA1F8);
            break;
        case 10:
            releaseSpriteObj(D_800B54E4);
            releaseSpriteObj(D_800E62D4);
            releaseSpriteObj(D_800D3144);
            releaseSpriteObj(D_800D6E08);
            releaseSpriteObj(D_800E3540);
            releaseSpriteObj(D_800D99C8);
            releaseSpriteObj(D_800E3F34);
            releaseSpriteObj(D_800E5E7C);
            releaseSpriteObj(D_800B5078);
            releaseSpriteObj(D_800D6E10);
            break;
        }
    }
}

