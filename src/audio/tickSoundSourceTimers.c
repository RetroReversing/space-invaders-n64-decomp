#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
s32 freeSoundVoice(s32, s32);
extern u8 zsndSourceInitialized;
extern u16 sndSources;
extern char D_800AF7C4[];
extern char D_800AF7C8[];

/* Counts down each active sound source's timer; when one reaches zero, frees its voice and clears the 0x4000 flag. */ s32 tickSoundSourceTimers(void) {
    s32 ticks;
    s32 offset;
    char *flags;
    char *timer;
    u32 index;

    if (zsndSourceInitialized != 0) {
        index = 0;
        flags = (char *)&sndSources;
        offset = 1;
        timer = (char *)&sndSources;
        offset = 0;
        do {
            if (*(u16 *)flags & 0x8000) {
                ticks = *(s32 *)(D_800AF7C8 + offset);
                if (ticks != 0) {
                    ticks = ticks - 1;
                    *(s32 *)(timer + 8) = ticks;
                    if (ticks == 0) {
                        freeSoundVoice(*(s32 *)(D_800AF7C4 + offset), 0);
                        *(u16 *)flags &= 0xBFFF;
                    }
                }
            }
            flags += 0x24;
            timer += 0x24;
            index += 1;
            offset += 0x24;
        } while (index < 0x10U);
    }
    return 0;
}

