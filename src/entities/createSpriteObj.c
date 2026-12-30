#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void *allocSpriteObj(void);
extern s32 spriteObjCount;

typedef struct {
    char pad0[0x8];
    u16 m8;
    char padA[0x6];
    s16 m10;
} Rec_func_8004BE1C_temp_v0;

/* Allocates a sprite object, marks it active (m10 = 1), bumps spriteObjCount and sets flag bit 0 on it. Returns NULL if the pool is full. */ void *createSpriteObj(void) {
    Rec_func_8004BE1C_temp_v0 *obj;

    obj = allocSpriteObj();
    if (obj == NULL) {
        return NULL;
    }
    obj->m10 = 1;
    spriteObjCount += 1;
    obj->m8 |= 1;
    return obj;
}

