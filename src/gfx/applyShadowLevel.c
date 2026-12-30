#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setShadowParams(void *arg0, s32 arg1, s32 arg2);

typedef struct {
    void *unk0;
    u8 pad4[4];
    u16 unk8;
    u8 padA[0x3B];
    s8 unk45;
} Struct4B028;

/* Picks the shadow's shape and fade settings from its level (1-4) and whether bit 0x8000 is set, then writes them with setShadowParams. */ void applyShadowLevel(Struct4B028 *arg0) {
    if (arg0->unk8 & 0x8000) {
        switch (arg0->unk45) {
            case 1:
                setShadowParams(arg0->unk0, 9, 0xFF);
                break;
            case 2:
                setShadowParams(arg0->unk0, 8, 0xBF);
                break;
            case 3:
                setShadowParams(arg0->unk0, 8, 0x7F);
                break;
            case 4:
                setShadowParams(arg0->unk0, 8, 0x3F);
                break;
            default:
                setShadowParams(arg0->unk0, 8, 0xFF);
                break;
        }
    } else {
        switch (arg0->unk45) {
            case 1:
                setShadowParams(arg0->unk0, 3, 0xFF);
                break;
            case 2:
                setShadowParams(arg0->unk0, 2, 0xBF);
                break;
            case 3:
                setShadowParams(arg0->unk0, 2, 0x7F);
                break;
            case 4:
                setShadowParams(arg0->unk0, 2, 0x3F);
                break;
            default:
                setShadowParams(arg0->unk0, 2, 0xFF);
                break;
        }
    }
}

