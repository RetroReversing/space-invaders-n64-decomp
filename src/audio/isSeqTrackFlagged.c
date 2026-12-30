#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* Returns 1 if the sequence track's state byte at +2 is 1 or its flags word has 0x4000 set, else 0. */ s32 isSeqTrackFlagged(u8 *track) {
    if (track[2] == 1) {
        return 1;
    }
    if (*(u16 *)track & 0x4000) {
        return 1;
    }
    return 0;
}

