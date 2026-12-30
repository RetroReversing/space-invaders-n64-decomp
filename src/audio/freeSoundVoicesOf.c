#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
s32 freeSoundVoice(s32 *, s32);
extern s32 sndVoices[];
extern u8 D_800ABF84[];
extern u8 D_800ABF88[];

/**
 * Free voices owned by an id
 */
void freeSoundVoicesOf(s32 owner) {
    s32 *voice;
    u32 offset;

    voice = sndVoices;
    offset = 0;
    do {
        if ((*(u16 *)(D_800ABF84 + offset) != 0) && (*(s32 *)(D_800ABF88 + offset) == owner)) {
            freeSoundVoice(voice, 1);
        }
        offset += 0x10;
        voice += 0x4;
    } while (offset < 0x800U);
}

