#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern u8 stageRequestFlags;

/* Sets bit 0 or bit 1 of stageRequestFlags for request 1 or 2; other values are ignored. */ void requestStageFlag(s32 request) {
    switch (request) {
        case 1:
            stageRequestFlags |= 1;
            break;
        case 2:
            stageRequestFlags |= 2;
            break;
    }
}

