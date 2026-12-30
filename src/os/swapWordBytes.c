#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* Reverses the byte order of the 32-bit word at bytes in place (big-endian to little-endian or back). */ void swapWordBytes(u8 *bytes) {
    u8 tmp[4];

    tmp[0] = bytes[3];
    tmp[1] = bytes[2];
    tmp[2] = bytes[1];
    tmp[3] = bytes[0];
    bytes[0] = tmp[0];
    bytes[1] = tmp[1];
    bytes[2] = tmp[2];
    bytes[3] = tmp[3];
}

