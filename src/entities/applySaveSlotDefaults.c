#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    s32 unk0[13];
} Struct34;

typedef struct {
    s32 unk0;
    s32 unk4;
} Arg0;

extern u8 slotIdTable[];
extern u8 twoPlayerMode;
extern u8 currentSlotIndex;
extern s8 D_80070106;
extern u8 extraLifeSetting;
extern Struct34 saveDefaults[];
extern u8 D_80070334;
extern u8 D_8007033E;
extern s8 D_8007042A;
extern s8 D_8007042B;
extern s8 D_8007F0E2;
extern s8 D_8007F0E9;

/* Resets the per-game flags. If the current save slot is empty it flags it and stops; otherwise it applies the chosen preset's defaults and splits the stored count into tens and ones. */ void applySaveSlotDefaults(Arg0 *request) {
    s32 presetIdx;

    twoPlayerMode = 0;
    D_8007F0E2 = 0;
    D_8007F0E9 = 0;
    if (slotIdTable[currentSlotIndex * 0x34] == 0xFF) {
        D_8007F0E9 = 1;
        return;
    }
    presetIdx = request->unk4;
    if (presetIdx != 0) {
        saveDefaults[0] = saveDefaults[presetIdx - 5];
        extraLifeSetting = D_8007033E;
    }
    D_80070106 = 1;
    D_8007042A = D_80070334 / 10;
    D_8007042B = D_80070334 % 10;
}

