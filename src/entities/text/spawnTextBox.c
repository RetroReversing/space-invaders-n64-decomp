#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 unk0;
    u8 pad1[3];
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s16 unk10;
    s16 unk12;
    char unk14[0x40];
    u8 unk54;
    u8 unk55;
    s8 unk56;
    u8 pad57;
} Struct800B9F90;

extern char *strcpy(char *, char *);
extern void debugPrint(void *);
extern u8 textPoolFullMsg;
extern Struct800B9F90 textBoxPool[];

/* Claims the first free text box in the pool, copies its text into it and resets its position; logs a debug message and returns NULL when the pool is full. */ Struct800B9F90 *spawnTextBox(s32 arg0, s32 arg1, s32 arg2, char *text, u8 arg4, u8 arg5) {
    s32 idx;

    for (idx = 0; idx < 0xD7; idx++) {
        Struct800B9F90 *box = &textBoxPool[idx];

        if (box->unk0 == 0) {
            box->unk0 = 1;
            box->unk55 = arg5;
            box->unk4 = arg0;
            box->unk8 = arg1;
            box->unkC = arg2;
            box->unk10 = 0;
            box->unk12 = 0;
            box->unk54 = arg4;
            box->unk56 = -1;
            strcpy(box->unk14, text);
            return box;
        }
    }
    debugPrint(&textPoolFullMsg);
    return NULL;
}

