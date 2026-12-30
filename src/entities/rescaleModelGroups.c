#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
} Rec_func_8004CE50_arg0;
extern s32 modelGroupCount;
void divideVec3ByScale(void *arg0);
typedef struct {
    u8 pad0[0x10C];
    u8 unk10C[12];
    u8 unk118[12];
    u8 unk124[20];
} Rec_item1;
typedef struct {
    u16 unk0;
    u8 pad2[2];
    Rec_item1 *unk4;
    u8 pad8[0x44];
} Rec_D_8007E9E8;
extern Rec_D_8007E9E8 modelGroupTable[];

/* Sets the model group count to 6, then divides every vertex position in each group's items by the global scale factor. */ void rescaleModelGroups(void) {
    s32 itemIdx;
    s32 groupIdx;

    modelGroupCount = 6;
    groupIdx = 0;
    do {
        for (itemIdx = 0; itemIdx < (s32) modelGroupTable[groupIdx].unk0; itemIdx++) {
            divideVec3ByScale((s32) &modelGroupTable[groupIdx].unk4[itemIdx].unk10C);
            divideVec3ByScale((s32) &modelGroupTable[groupIdx].unk4[itemIdx].unk118);
            divideVec3ByScale((s32) &modelGroupTable[groupIdx].unk4[itemIdx].unk124);
        }
        groupIdx++;
    } while (groupIdx < modelGroupCount);
}

