#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* identical to func_80033040 in WCW BACKSTAGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F550 in NBA IN THE ZONE 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80026C20 in WORMS ARMAGEDDON (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003D2F0 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006B570 in PAPER MARIO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FB560 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80037270 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osEPiRawReadIo in MarioTennis (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800558E0 in PAPERBOY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80087140 in NBA Courtside 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80087320 in NAMCOMUSEUM64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osEPiRawReadIo in MS. PAC-MAN MM (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osEPiRawReadIo in PGA European Tour (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osEPiRawReadIo in POWER RANGERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80080400 in PPG CHEMICAL X (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80093B30 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osEPiRawReadIo in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008BB40 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osEPiRawReadIo in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A04F0 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A83D0 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80003520 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007C530 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009CE90 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80051E60 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B0710 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osEPiRawReadIo in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osEPiRawReadIo in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007C670 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80073E20 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80075AC0 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800166B0 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osEPiRawReadIo in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to noAltHitCheck in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osEPiRawReadIo in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osEPiRawReadIo in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osEPiRawReadIo in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osEPiRawReadIo in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010B8E0 in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076EF0 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80026C10 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009AA50 in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000A850 in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80043C30 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to piReadDomainWord in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern s32 piDomainCache[];
extern s32 D_A0000000;
/* Waits for PI DMA idle, syncs the device's PI domain timing, then reads a word from cart space at handle->address | offset. */ /* Waits for PI DMA idle, syncs the device's PI domain timing, then reads a word from cart space at dev->address | offset. */ s32 __osEPiRawReadIo(u8 *handle, s32 offset, s32 *outWord) {
    u8 *domainCfg;
    u8 *domainCfgCache;
    s32 domain;
    s32 *var_v0;

    if (*(vu32 *)0xA4600010 & 3) {
        do {
        } while (*(vu32 *)0xA4600010 & 3);
    }
    domain = handle[9];
    domainCfgCache = (u8 *)piDomainCache[domain];
    if (domainCfgCache[4] != handle[4]) {
        domainCfg = domainCfgCache;
        if (domain == 0) {
            if (domainCfg[5] != handle[5]) {
                *(vu32 *)0xA4600014 = handle[5];
            }
            if (domainCfg[6] != handle[6]) {
                *(vu32 *)0xA460001C = handle[6];
            }
            if (domainCfg[7] != handle[7]) {
                *(vu32 *)0xA4600020 = handle[7];
            }
            if (domainCfg[8] != handle[8]) {
                *(vu32 *)0xA4600018 = handle[8];
            }
        } else {
            if (domainCfg[5] != handle[5]) {
                *(vu32 *)0xA4600024 = handle[5];
            }
            if (domainCfg[6] != handle[6]) {
                *(vu32 *)0xA460002C = handle[6];
            }
            if (domainCfg[7] != handle[7]) {
                *(vu32 *)0xA4600030 = handle[7];
            }
            if (domainCfg[8] != handle[8]) {
                *(vu32 *)0xA4600028 = handle[8];
            }
        }
        domainCfg[4] = handle[4];
        domainCfg[5] = handle[5];
        domainCfg[6] = handle[6];
        domainCfg[7] = handle[7];
        domainCfg[8] = handle[8];
    }
    *outWord = *(s32 *)((*(s32 *)(handle + 0xC) | offset | 0xA0000000));
    return 0;
}
