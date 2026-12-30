#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* Maps a voice's state word (+4) to its class: 0 and 1 stay as they are, 2 and 3 are class 2, anything else is class 4. */ s32 classifySfxVoice(void *voice) {
    u16 state = *(u16 *)((u8 *)voice + 4);
    switch (state) {
    case 0:
        return 0;
    case 1:
        return 1;
    case 2:
    case 3:
        return 2;
    default:
        return 4;
    }
}

