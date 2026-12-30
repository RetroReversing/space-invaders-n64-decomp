#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern s32 piDomainCache[];
extern s32 D_A0000000;
/* Writes one word to a PI device address. Waits for any pending PI DMA to finish, then reprograms
 * the domain timing registers if the handle's cached values differ from the new ones. */
s32 __osEPiRawWriteIo(u8 *handle, s32 devAddr, s32 *value) {
    u8 *cached;
    u8 *cfg;
    s32 domain;
    if (*(vu32 *)0xA4600010 & 3) {
        do {
        } while (*(vu32 *)0xA4600010 & 3);
    }
    domain = handle[9];
    cached = (u8 *)(unsigned long)piDomainCache[domain];
    if (cached[4] != handle[4]) {
        cfg = cached;
        if (domain == 0) {
            if (cfg[5] != handle[5]) *(vu32 *)0xA4600014 = handle[5];
            if (cfg[6] != handle[6]) *(vu32 *)0xA460001C = handle[6];
            if (cfg[7] != handle[7]) *(vu32 *)0xA4600020 = handle[7];
            if (cfg[8] != handle[8]) *(vu32 *)0xA4600018 = handle[8];
        } else {
            if (cfg[5] != handle[5]) *(vu32 *)0xA4600024 = handle[5];
            if (cfg[6] != handle[6]) *(vu32 *)0xA460002C = handle[6];
            if (cfg[7] != handle[7]) *(vu32 *)0xA4600030 = handle[7];
            if (cfg[8] != handle[8]) *(vu32 *)0xA4600028 = handle[8];
        }
        cfg[4] = handle[4];
        cfg[5] = handle[5];
        cfg[6] = handle[6];
        cfg[7] = handle[7];
        cfg[8] = handle[8];
    }
    *(s32 *)(unsigned long)(*(u32 *)(handle + 0xC) | (u32)devAddr | 0xA0000000U) = (s32)value;
    return 0;
}
