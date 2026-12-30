#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 unk0[0x44];
    s32 unk44;
    u8 unk48[0x4];
} Struct_8007E9A8;

extern Struct_8007E9A8 modelGroups[];
extern s32 modelGroupCount;

/* Returns the first model group whose flag at 0x44 is zero, or NULL if all are in use. */ Struct_8007E9A8 *findFreeModelGroup(void) {
    s32 index;
    for (index = 0; index < modelGroupCount; index++) {
        if (modelGroups[index].unk44 == 0) {
            return &modelGroups[index];
        }
    }
    return NULL;
}

