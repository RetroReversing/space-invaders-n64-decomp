#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0xA];
    s16 unkA;
    s16 unkC;
    u8 padE[0x1A - 0xE];
    u16 unk1A;
    u16 unk1C;
    u8 pad1E[0x20 - 0x1E];
    u32 unk20;
    u32 unk24;
    u32 unk28;
} PadStruct;

extern u8 D_800700C4;
extern u8 D_8007016C;
extern PadStruct *typewriterState;
extern PadStruct *D_80070418;
extern u8 D_80070480[];
extern u8 D_80070484[];
extern u8 D_80070488[];
extern u8 D_8007048C[];

/* Checks whether a player's buttons match buttonMask and whether the analog stick is pushed past the threshold for the directions in dirMask. Returns 0x8000 while held and 1 on the first frame it is pushed. */ s32 checkPadStickEdge(u8 player, u32 dirMask, u32 buttonMask) {
    u32 result = 0;
    u32 buttons = 0;
    u32 buttonsB = 0;
    PadStruct *pad = NULL;

    if (D_800700C4 != 0) {
        return 0;
    }

    if (player == 0) {
        if (typewriterState == NULL) {
            return 0;
        }
        buttons = typewriterState->unk20;
        buttonsB = typewriterState->unk28;
        pad = typewriterState;
    }
    if (player == 1) {
        if (D_80070418 == NULL) {
            return result;
        }
        buttons = D_80070418->unk20;
        buttonsB = D_80070418->unk28;
        pad = D_80070418;
    }

    if ((buttons & buttonMask) == buttonMask) {
        if ((buttons & ~buttonMask & dirMask) == dirMask) {
            result |= 0x8000;
            if ((buttonsB & ~buttonMask & dirMask) == dirMask) {
                result |= 1;
            }
        }
    }

    if (D_8007016C != 0) {
        return result;
    }

    if (dirMask & 0x200) {
        if ((pad->unkA / 2) < -(s32)pad->unk1A) {
            result |= 0x8000;
            if (D_80070484[player] == 0) {
                D_80070484[player] = 1;
                result |= 1;
            }
        } else {
            D_80070484[player] = 0;
        }
    } else if (dirMask & 0x100) {
        if ((s32)pad->unk1A < (pad->unkA / 2)) {
            result |= 0x8000;
            if (D_80070488[player] == 0) {
                D_80070488[player] = 1;
                result |= 1;
            }
        } else {
            D_80070488[player] = 0;
        }
    } else if (dirMask & 0x800) {
        if ((pad->unkC / 2) < -(s32)pad->unk1C) {
            result |= 0x8000;
            if (D_80070480[player] == 0) {
                D_80070480[player] = 1;
                result |= 1;
            }
        } else {
            D_80070480[player] = 0;
        }
    } else if (dirMask & 0x400) {
        if ((s32)pad->unk1C < (pad->unkC / 2)) {
            result |= 0x8000;
            if (D_8007048C[player] == 0) {
                D_8007048C[player] = 1;
                result |= 1;
            }
        } else {
            D_8007048C[player] = 0;
        }
    }

    return result;
}

