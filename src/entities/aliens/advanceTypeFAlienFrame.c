#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[4];
    s32 f04;
    u8 pad8[0x68];
    volatile u32 f70;
    s32 f74;
} Obj;
s32 setTypeFAlienFrame(s32, s32, u32);
/* Advances a type F alien to its next animation frame; returns 1 once both frames have played. */ s32 advanceTypeFAlienFrame(Obj *alien) {
    u32 frame = ++alien->f70;
    alien->f74 = 0;
    if (frame >= 2U) {
        return 1;
    }
    setTypeFAlienFrame(alien->f04, 0, frame);
    return 0;
}

