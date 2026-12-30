#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    s32 unk0[13];
} Struct52778;

typedef struct {
    s32 unk0;
    s32 unk4;
} Arg52778;

extern s8 D_80070100;
extern s8 D_80070176;
extern Struct52778 gScoreTable[];
extern u8 D_80070258;
extern u8 D_800D8FBC;

/* Resets a score-table entry: when req->unk4 is set, copies the default entry 5 over that row, then marks the score state dirty and refreshes the saved flag. */ void resetScoreEntry(Arg52778 *req) {
    if (req->unk4 != 0) {
        gScoreTable[req->unk4] = gScoreTable[5];
    }
    D_80070176 = 1;
    D_80070100 = 1;
    D_80070258 = D_800D8FBC;
}

