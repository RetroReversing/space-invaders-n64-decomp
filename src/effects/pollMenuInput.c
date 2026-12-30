#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
s32 checkPadStickEdge(s32, s32, s32);
s32 drawMenuEntries(void);
extern s8 menuPressKind;
extern s32 menuTimeoutTicks;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk52114;

/* Polls pad input for one menu screen: redraws entries when menu->unk4 is set, and when menu->unk8 is set a press on either pad sets menuPressKind (2 for Start) and returns 1; otherwise counts menuTimeoutTicks down and returns 1 at zero. */ s32 pollMenuInput(Unk52114 *menu) {
    s32 remainingTicks;
    s32 padPort;
    s32 player;

    if (menu->unk4 == 1) {
        drawMenuEntries();
    }
    if (menu->unk8 == 1) {
        for (player = 0; player < 2; player++) {
            padPort = player & 0xFF;
            if (checkPadStickEdge(padPort, 0x8000, 0) != 0) {
                menuPressKind = 1;
                return 1;
            } else if (checkPadStickEdge(padPort, 0x4000, 0) != 0) {
                menuPressKind = 1;
                return 1;
            } else if (checkPadStickEdge(padPort, 0x0002, 0) != 0) {
                menuPressKind = 1;
                return 1;
            } else if (checkPadStickEdge(padPort, 0x0008, 0) != 0) {
                menuPressKind = 1;
                return 1;
            } else if (checkPadStickEdge(padPort, 0x0001, 0) != 0) {
                menuPressKind = 1;
                return 1;
            } else if (checkPadStickEdge(padPort, 0x0004, 0) != 0) {
                menuPressKind = 1;
                return 1;
            } else if (checkPadStickEdge(padPort, 0x2000, 0) != 0) {
                menuPressKind = 1;
                return 1;
            }
            if (checkPadStickEdge(padPort, 0x1000, 0) != 0) {
                menuPressKind = 2;
                return 1;
            }
            if (checkPadStickEdge(padPort, 0x0020, 0) != 0) {
                menuPressKind = 1;
                return 1;
            } else if (checkPadStickEdge(padPort, 0x0010, 0) != 0) {
                menuPressKind = 1;
                return 1;
            }
        }
    }
    remainingTicks = menuTimeoutTicks - 1;
    menuTimeoutTicks = remainingTicks;
    return remainingTicks == 0;
}

