#include "decompdecomp_sync_b5d26550af6ed14494f2.h"
#line 1 "func.c"
/* Maps a stage number (1-10) to the alien grid type id used by the stage's formation. Unlisted stages map to 0. */
s32 stageToAlienGridType(s32 stage) {
    switch (stage) {
    case 2:
        return 5;
    case 3:
        return 0xD;
    case 4:
        return 0xC;
    case 5:
        return 6;
    case 6:
        return 0xB;
    case 7:
        return 0xA;
    case 8:
        return 7;
    case 9:
        return 0xE;
    case 10:
        return 9;
    case 1:
    default:
        return 0;
    }
}

