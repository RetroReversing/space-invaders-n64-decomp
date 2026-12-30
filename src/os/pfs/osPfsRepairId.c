#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* Repairs a controller pak's ID if its status flags (bits 0x1 and 0x4) show it needs it: reads the ID again and clears bit 0x4. Returns the ID read result, or 5 when no repair is needed. */
s32 osPfsRepairId(s32 *pfsStatus) {
    s32 result;

    if (*pfsStatus & 5) {
        result = __osGetId(pfsStatus);
        if (result == 0) {
            *pfsStatus &= ~4;
        }
    } else {
        result = 5;
    }
    return result;
}
