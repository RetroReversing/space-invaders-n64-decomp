#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 unk0;
    u8 pad1[3];
    void *unk4;
    void *unk8;
    s32 unkC;
} Entry582FC;

void *allocFramePrim(u32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5);
void debugPrint(void *);
extern char D_8009D0C8[];
extern Entry582FC D_800E5C58[];

/* Finds a free slot (of 5) in D_800E5C58, marks it in use and builds its two primitives. Stores arg3 in the slot. Logs D_8009D0C8 and returns NULL when every slot is taken. */
Entry582FC *allocPrimSlider(u32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    s32 i;

    for (i = 0; i < 5; i++) {
        Entry582FC *p = &D_800E5C58[i];
        if (p->unk0 == 0) {
            p->unk0 = 1;
            p->unk4 = allocFramePrim(arg0, arg1, arg2, arg1, arg2, arg4);
            p->unk8 = allocFramePrim(arg0, arg1, arg2, arg1, arg2, arg4);
            p->unkC = arg3;
            return p;
        }
    }
    debugPrint(D_8009D0C8);
    return NULL;
}
