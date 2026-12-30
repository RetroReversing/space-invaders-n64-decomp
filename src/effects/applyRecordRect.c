#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct Unk80052694 {
    u8 pad0[0x4];
    s32 *unk4;
    u8 pad8[0x2];
    u16 unkA;
    u8 padC[0x2];
    u16 unkE;
    u8 pad10[0x2];
    u16 unk12;
    u8 pad14[0x2];
    u16 unk16;
} Unk80052694;

void setObjectRect(s32, u16, u16, u16, s32);

/* Applies a record's rectangle (x, y, width, height at +0xA, +0xE, +0x12, +0x16) to the object its +0x4 pointer refers to. Called from runMenuScript. */ void applyRecordRect(Unk80052694 *rec) {
    s32 obj = *rec->unk4;

    setObjectRect(obj, rec->unkA, rec->unkE, rec->unk12, rec->unk16);
}

